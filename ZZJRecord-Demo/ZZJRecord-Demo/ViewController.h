//
//  ViewController.h
//  ZZJRecord-Demo
//
//  Created by chefuzzj on 16/12/26.
//  Copyright © 2016年 chefuzzj. All rights reserved.
//

#import <UIKit/UIKit.h>

// 录音记录模型
@interface ZZJRecordingItem : NSObject
@property (nonatomic, strong) NSString *fileName;
@property (nonatomic, strong) NSDate *recordDate;
@property (nonatomic, assign) NSTimeInterval duration;
@property (nonatomic, assign) float averageVolume;
@property (nonatomic, strong) NSURL *fileURL;
@end

// 排序类型枚举
typedef NS_ENUM(NSInteger, ZZJRecordingSortType) {
    ZZJRecordingSortTypeDate = 0,      // 按日期排序
    ZZJRecordingSortTypeDuration,      // 按时长排序
    ZZJRecordingSortTypeVolume,        // 按音量排序
    ZZJRecordingSortTypeName           // 按名称排序
};

@interface ViewController : UIViewController

@end

