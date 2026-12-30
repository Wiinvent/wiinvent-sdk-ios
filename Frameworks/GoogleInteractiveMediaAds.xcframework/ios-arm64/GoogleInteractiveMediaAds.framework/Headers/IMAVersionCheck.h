#import <Foundation/Foundation.h>

#if TARGET_OS_IOS
    #if defined(__IPHONE_OS_VERSION_MIN_REQUIRED) && __IPHONE_OS_VERSION_MIN_REQUIRED < __IPHONE_15_0
        #error The IMA SDK requires a deployment target of iOS 15.0 or later.
    #endif
#elif TARGET_OS_TV
    #if defined(__TV_OS_VERSION_MIN_REQUIRED) && __TV_OS_VERSION_MIN_REQUIRED < __TV_OS_15_0
        #error The IMA SDK requires a deployment target of tvOS 15.0 or later.
    #endif
#endif


NS_ASSUME_NONNULL_BEGIN

/**
 * Verifies the minimum OS version IMA SDK supports is compatible with the
 * minimum OS version of your app. If not compatible, your app fails to compile.
 */
@interface IMAVersionCheck : NSObject
@end

NS_ASSUME_NONNULL_END
