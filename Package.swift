// swift-tools-version: 5.9
import PackageDescription

let package = Package(
    name: "WISDKDistribution",
    platforms: [.iOS(.v15)],
    products: [
        .library(
            name: "WISDKDistribution",
            targets: ["WISDK", "GoogleInteractiveMediaAds", "TokenGenerator"]
        )
    ],
    targets: [
        .binaryTarget(name: "WISDK", path: "Frameworks/WISDK.xcframework"),
        .binaryTarget(name: "GoogleInteractiveMediaAds", path: "Frameworks/GoogleInteractiveMediaAds.xcframework"),
        .binaryTarget(name: "TokenGenerator", path: "Frameworks/TokenGenerator.xcframework")
    ]
)
