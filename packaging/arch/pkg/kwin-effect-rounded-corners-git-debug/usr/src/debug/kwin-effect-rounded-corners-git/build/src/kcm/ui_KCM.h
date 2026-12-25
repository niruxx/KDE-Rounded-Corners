/********************************************************************************
** Form generated from reading UI file 'KCM.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_KCM_H
#define UI_KCM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include <klocalizedstring.h>
#include "kcolorbutton.h"
#include "kselector.h"

QT_BEGIN_NAMESPACE

class Ui_Form
{
public:
    QVBoxLayout *verticalLayout_4;
    QFormLayout *formLayout;
    QCheckBox *AnimationCheckbox;
    QDoubleSpinBox *kcfg_AnimationDuration;
    QTabWidget *tabWidget;
    QWidget *roundnessTab;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout;
    QGroupBox *activeBox;
    QVBoxLayout *verticalLayout;
    QFormLayout *formLayout_7;
    QLabel *label_6;
    QDoubleSpinBox *kcfg_Size;
    QGroupBox *inactiveBox;
    QVBoxLayout *verticalLayout_3;
    QFormLayout *formLayout_6;
    QLabel *label_2;
    QDoubleSpinBox *kcfg_InactiveCornerRadius;
    QCheckBox *kcfg_UseSquircleShape;
    QFormLayout *squirclenessFormLayout;
    QLabel *squirclenessLabel;
    QDoubleSpinBox *kcfg_Squircleness;
    QCheckBox *kcfg_DisableRoundTile;
    QCheckBox *kcfg_DisableRoundMaximize;
    QCheckBox *kcfg_DisableRoundFullScreen;
    QCheckBox *kcfg_MarkWindowsTranslucent;
    QSpacerItem *verticalSpacer;
    QWidget *shadowsTab;
    QVBoxLayout *verticalLayout_7;
    QRadioButton *kcfg_UseNativeDecorationShadows;
    QRadioButton *UseCustomShadows;
    QHBoxLayout *customShadowsHorizontalLayout;
    QGroupBox *activeShadowGroupBox;
    QHBoxLayout *activeShadowBox;
    QFormLayout *formLayout_4;
    QLabel *inactiveShadowSizeLabel_2;
    QDoubleSpinBox *kcfg_ShadowSize;
    QLabel *label_9;
    KGradientSelector *kcfg_ActiveShadowAlpha;
    QRadioButton *kcfg_ActiveShadowUsePalette;
    QComboBox *kcfg_ActiveShadowPalette;
    QRadioButton *kcfg_ActiveShadowUseCustom;
    KColorButton *kcfg_ShadowColor;
    QGroupBox *inactiveShadowGroupBox;
    QHBoxLayout *horizontalLayout_7;
    QFormLayout *formLayout_5;
    QLabel *inactiveShadowSizeLabel;
    QDoubleSpinBox *kcfg_InactiveShadowSize;
    QLabel *label_5;
    KGradientSelector *kcfg_InactiveShadowAlpha;
    QRadioButton *kcfg_InactiveShadowUsePalette;
    QComboBox *kcfg_InactiveShadowPalette;
    QRadioButton *kcfg_InactiveShadowUseCustom;
    KColorButton *kcfg_InactiveShadowColor;
    QSpacerItem *verticalSpacer_3;
    QLabel *label_16;
    QWidget *outlineTab;
    QVBoxLayout *outlineTabLayout;
    QScrollArea *outlinesScrollArea;
    QWidget *outlinesScrollContents;
    QVBoxLayout *verticalLayout_6;
    QVBoxLayout *verticalLayout_10;
    QCheckBox *kcfg_DisableOutlineFullScreen;
    QCheckBox *kcfg_DisableOutlineTile;
    QCheckBox *kcfg_DisableOutlineMaximize;
    QGroupBox *primaryOutline;
    QHBoxLayout *horizontalLayout_11;
    QGroupBox *groupBox;
    QHBoxLayout *horizontalLayout_4;
    QFormLayout *formLayout_9;
    QLabel *label_7;
    QDoubleSpinBox *kcfg_OutlineThickness;
    QLabel *label_8;
    KGradientSelector *kcfg_ActiveOutlineAlpha;
    QComboBox *kcfg_ActiveOutlinePalette;
    QRadioButton *kcfg_ActiveOutlineUsePalette;
    KColorButton *kcfg_OutlineColor;
    QCheckBox *kcfg_OutlineIsGradient;
    QLabel *label_OutlineColor2;
    KColorButton *kcfg_OutlineColor2;
    QLabel *label_OutlineAngle;
    QSpinBox *kcfg_OutlineGradientAngle;
    QRadioButton *kcfg_ActiveOutlineUseCustom;
    QGroupBox *groupBox_2;
    QHBoxLayout *horizontalLayout_5;
    QFormLayout *formLayout_3;
    QLabel *label_3;
    QDoubleSpinBox *kcfg_InactiveOutlineThickness;
    QLabel *label_4;
    KGradientSelector *kcfg_InactiveOutlineAlpha;
    QRadioButton *kcfg_InactiveOutlineUsePalette;
    QComboBox *kcfg_InactiveOutlinePalette;
    QRadioButton *kcfg_InactiveOutlineUseCustom;
    KColorButton *kcfg_InactiveOutlineColor;
    QCheckBox *kcfg_InactiveOutlineIsGradient;
    QLabel *label_InactiveOutlineColor2;
    KColorButton *kcfg_InactiveOutlineColor2;
    QLabel *label_InactiveOutlineAngle;
    QSpinBox *kcfg_InactiveOutlineGradientAngle;
    QGroupBox *secondaryOutline;
    QHBoxLayout *horizontalLayout_10;
    QGroupBox *groupBox_6;
    QHBoxLayout *horizontalLayout_8;
    QFormLayout *formLayout_10;
    QLabel *label_14;
    QDoubleSpinBox *kcfg_SecondOutlineThickness;
    QLabel *label_15;
    KGradientSelector *kcfg_ActiveSecondOutlineAlpha;
    QRadioButton *kcfg_ActiveSecondOutlineUsePalette;
    QComboBox *kcfg_ActiveSecondOutlinePalette;
    QRadioButton *kcfg_ActiveSecondOutlineUseCustom;
    KColorButton *kcfg_SecondOutlineColor;
    QCheckBox *kcfg_SecondOutlineIsGradient;
    QLabel *label_SecondOutlineColor2;
    KColorButton *kcfg_SecondOutlineColor2;
    QLabel *label_SecondOutlineAngle;
    QSpinBox *kcfg_SecondOutlineGradientAngle;
    QGroupBox *groupBox_5;
    QHBoxLayout *horizontalLayout_6;
    QFormLayout *formLayout_8;
    QLabel *label_12;
    QDoubleSpinBox *kcfg_InactiveSecondOutlineThickness;
    QLabel *label_13;
    KGradientSelector *kcfg_InactiveSecondOutlineAlpha;
    QRadioButton *kcfg_InactiveSecondOutlineUsePalette;
    QComboBox *kcfg_InactiveSecondOutlinePalette;
    QRadioButton *kcfg_InactiveSecondOutlineUseCustom;
    KColorButton *kcfg_InactiveSecondOutlineColor;
    QCheckBox *kcfg_InactiveSecondOutlineIsGradient;
    QLabel *label_InactiveSecondOutlineColor2;
    KColorButton *kcfg_InactiveSecondOutlineColor2;
    QLabel *label_InactiveSecondOutlineAngle;
    QSpinBox *kcfg_InactiveSecondOutlineGradientAngle;
    QGroupBox *outerOutline;
    QHBoxLayout *horizontalLayout_14;
    QGroupBox *groupBox_7;
    QHBoxLayout *horizontalLayout_12;
    QFormLayout *formLayout_11;
    QLabel *label_18;
    QDoubleSpinBox *kcfg_OuterOutlineThickness;
    QLabel *label_17;
    KGradientSelector *kcfg_ActiveOuterOutlineAlpha;
    QRadioButton *kcfg_ActiveOuterOutlineUsePalette;
    QComboBox *kcfg_ActiveOuterOutlinePalette;
    QRadioButton *kcfg_ActiveOuterOutlineUseCustom;
    KColorButton *kcfg_OuterOutlineColor;
    QCheckBox *kcfg_OuterOutlineIsGradient;
    QLabel *label_OuterOutlineColor2;
    KColorButton *kcfg_OuterOutlineColor2;
    QLabel *label_OuterOutlineAngle;
    QSpinBox *kcfg_OuterOutlineGradientAngle;
    QGroupBox *groupBox_8;
    QHBoxLayout *horizontalLayout_13;
    QFormLayout *formLayout_12;
    QLabel *label_19;
    QDoubleSpinBox *kcfg_InactiveOuterOutlineThickness;
    QLabel *label_20;
    KGradientSelector *kcfg_InactiveOuterOutlineAlpha;
    QRadioButton *kcfg_InactiveOuterOutlineUsePalette;
    QComboBox *kcfg_InactiveOuterOutlinePalette;
    QRadioButton *kcfg_InactiveOuterOutlineUseCustom;
    KColorButton *kcfg_InactiveOuterOutlineColor;
    QCheckBox *kcfg_InactiveOuterOutlineIsGradient;
    QLabel *label_InactiveOuterOutlineColor2;
    KColorButton *kcfg_InactiveOuterOutlineColor2;
    QLabel *label_InactiveOuterOutlineAngle;
    QSpinBox *kcfg_InactiveOuterOutlineGradientAngle;
    QSpacerItem *verticalSpacer_2;
    QWidget *inclusionsTab;
    QHBoxLayout *inclusionsMainLayout;
    QVBoxLayout *windowListColumn;
    QLabel *label;
    QTableWidget *currentWindowList;
    QPushButton *refreshButton;
    QVBoxLayout *inclusionsExclusionsColumn;
    QHBoxLayout *inclusionRow;
    QVBoxLayout *inclusionButtonsLayout;
    QSpacerItem *inclusionButtonsTopSpacer;
    QPushButton *includeButton;
    QPushButton *deleteIncludeButton;
    QSpacerItem *inclusionButtonsBottomSpacer;
    QVBoxLayout *verticalLayout_8;
    QLabel *label_10;
    QCheckBox *kcfg_IncludeNormalWindows;
    QCheckBox *kcfg_IncludeDialogs;
    QListWidget *InclusionList;
    QHBoxLayout *exclusionRow;
    QVBoxLayout *exclusionButtonsLayout;
    QSpacerItem *exclusionButtonsTopSpacer;
    QPushButton *excludeButton;
    QPushButton *deleteExcludeButton;
    QSpacerItem *exclusionButtonsBottomSpacer;
    QVBoxLayout *verticalLayout_9;
    QLabel *label_11;
    QListWidget *ExclusionList;
    QWidget *widget;
    QVBoxLayout *verticalLayout_5;

    void setupUi(QWidget *Form)
    {
        if (Form->objectName().isEmpty())
            Form->setObjectName("Form");
        Form->resize(715, 700);
        verticalLayout_4 = new QVBoxLayout(Form);
        verticalLayout_4->setObjectName("verticalLayout_4");
        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        AnimationCheckbox = new QCheckBox(Form);
        AnimationCheckbox->setObjectName("AnimationCheckbox");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::MinimumExpanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(AnimationCheckbox->sizePolicy().hasHeightForWidth());
        AnimationCheckbox->setSizePolicy(sizePolicy);
        AnimationCheckbox->setChecked(true);

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, AnimationCheckbox);

        kcfg_AnimationDuration = new QDoubleSpinBox(Form);
        kcfg_AnimationDuration->setObjectName("kcfg_AnimationDuration");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(kcfg_AnimationDuration->sizePolicy().hasHeightForWidth());
        kcfg_AnimationDuration->setSizePolicy(sizePolicy1);
        kcfg_AnimationDuration->setMinimumSize(QSize(85, 0));
        kcfg_AnimationDuration->setProperty("showGroupSeparator", QVariant(true));
        kcfg_AnimationDuration->setDecimals(0);
        kcfg_AnimationDuration->setMaximum(2000.000000000000000);
        kcfg_AnimationDuration->setSingleStep(50.000000000000000);
        kcfg_AnimationDuration->setValue(250.000000000000000);

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, kcfg_AnimationDuration);


        verticalLayout_4->addLayout(formLayout);

        tabWidget = new QTabWidget(Form);
        tabWidget->setObjectName("tabWidget");
        QSizePolicy sizePolicy2(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(1);
        sizePolicy2.setHeightForWidth(tabWidget->sizePolicy().hasHeightForWidth());
        tabWidget->setSizePolicy(sizePolicy2);
        roundnessTab = new QWidget();
        roundnessTab->setObjectName("roundnessTab");
        verticalLayout_2 = new QVBoxLayout(roundnessTab);
        verticalLayout_2->setObjectName("verticalLayout_2");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        activeBox = new QGroupBox(roundnessTab);
        activeBox->setObjectName("activeBox");
        verticalLayout = new QVBoxLayout(activeBox);
        verticalLayout->setObjectName("verticalLayout");
        formLayout_7 = new QFormLayout();
        formLayout_7->setObjectName("formLayout_7");
        label_6 = new QLabel(activeBox);
        label_6->setObjectName("label_6");

        formLayout_7->setWidget(0, QFormLayout::ItemRole::LabelRole, label_6);

        kcfg_Size = new QDoubleSpinBox(activeBox);
        kcfg_Size->setObjectName("kcfg_Size");

        formLayout_7->setWidget(0, QFormLayout::ItemRole::FieldRole, kcfg_Size);


        verticalLayout->addLayout(formLayout_7);


        horizontalLayout->addWidget(activeBox);

        inactiveBox = new QGroupBox(roundnessTab);
        inactiveBox->setObjectName("inactiveBox");
        verticalLayout_3 = new QVBoxLayout(inactiveBox);
        verticalLayout_3->setObjectName("verticalLayout_3");
        formLayout_6 = new QFormLayout();
        formLayout_6->setObjectName("formLayout_6");
        label_2 = new QLabel(inactiveBox);
        label_2->setObjectName("label_2");

        formLayout_6->setWidget(0, QFormLayout::ItemRole::LabelRole, label_2);

        kcfg_InactiveCornerRadius = new QDoubleSpinBox(inactiveBox);
        kcfg_InactiveCornerRadius->setObjectName("kcfg_InactiveCornerRadius");

        formLayout_6->setWidget(0, QFormLayout::ItemRole::FieldRole, kcfg_InactiveCornerRadius);


        verticalLayout_3->addLayout(formLayout_6);


        horizontalLayout->addWidget(inactiveBox);


        verticalLayout_2->addLayout(horizontalLayout);

        kcfg_UseSquircleShape = new QCheckBox(roundnessTab);
        kcfg_UseSquircleShape->setObjectName("kcfg_UseSquircleShape");

        verticalLayout_2->addWidget(kcfg_UseSquircleShape);

        squirclenessFormLayout = new QFormLayout();
        squirclenessFormLayout->setObjectName("squirclenessFormLayout");
        squirclenessLabel = new QLabel(roundnessTab);
        squirclenessLabel->setObjectName("squirclenessLabel");

        squirclenessFormLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, squirclenessLabel);

        kcfg_Squircleness = new QDoubleSpinBox(roundnessTab);
        kcfg_Squircleness->setObjectName("kcfg_Squircleness");
        kcfg_Squircleness->setDecimals(2);
        kcfg_Squircleness->setMaximum(1.000000000000000);
        kcfg_Squircleness->setSingleStep(0.050000000000000);
        kcfg_Squircleness->setValue(0.550000000000000);

        squirclenessFormLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, kcfg_Squircleness);


        verticalLayout_2->addLayout(squirclenessFormLayout);

        kcfg_DisableRoundTile = new QCheckBox(roundnessTab);
        kcfg_DisableRoundTile->setObjectName("kcfg_DisableRoundTile");
        kcfg_DisableRoundTile->setChecked(true);

        verticalLayout_2->addWidget(kcfg_DisableRoundTile);

        kcfg_DisableRoundMaximize = new QCheckBox(roundnessTab);
        kcfg_DisableRoundMaximize->setObjectName("kcfg_DisableRoundMaximize");
        kcfg_DisableRoundMaximize->setChecked(true);

        verticalLayout_2->addWidget(kcfg_DisableRoundMaximize);

        kcfg_DisableRoundFullScreen = new QCheckBox(roundnessTab);
        kcfg_DisableRoundFullScreen->setObjectName("kcfg_DisableRoundFullScreen");
        kcfg_DisableRoundFullScreen->setChecked(true);

        verticalLayout_2->addWidget(kcfg_DisableRoundFullScreen);

        kcfg_MarkWindowsTranslucent = new QCheckBox(roundnessTab);
        kcfg_MarkWindowsTranslucent->setObjectName("kcfg_MarkWindowsTranslucent");
        kcfg_MarkWindowsTranslucent->setChecked(true);

        verticalLayout_2->addWidget(kcfg_MarkWindowsTranslucent);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::MinimumExpanding);

        verticalLayout_2->addItem(verticalSpacer);

        tabWidget->addTab(roundnessTab, QString());
        shadowsTab = new QWidget();
        shadowsTab->setObjectName("shadowsTab");
        verticalLayout_7 = new QVBoxLayout(shadowsTab);
        verticalLayout_7->setObjectName("verticalLayout_7");
        kcfg_UseNativeDecorationShadows = new QRadioButton(shadowsTab);
        kcfg_UseNativeDecorationShadows->setObjectName("kcfg_UseNativeDecorationShadows");
        kcfg_UseNativeDecorationShadows->setChecked(true);

        verticalLayout_7->addWidget(kcfg_UseNativeDecorationShadows);

        UseCustomShadows = new QRadioButton(shadowsTab);
        UseCustomShadows->setObjectName("UseCustomShadows");

        verticalLayout_7->addWidget(UseCustomShadows);

        customShadowsHorizontalLayout = new QHBoxLayout();
        customShadowsHorizontalLayout->setObjectName("customShadowsHorizontalLayout");
        activeShadowGroupBox = new QGroupBox(shadowsTab);
        activeShadowGroupBox->setObjectName("activeShadowGroupBox");
        activeShadowGroupBox->setEnabled(false);
        activeShadowBox = new QHBoxLayout(activeShadowGroupBox);
        activeShadowBox->setObjectName("activeShadowBox");
        formLayout_4 = new QFormLayout();
        formLayout_4->setObjectName("formLayout_4");
        inactiveShadowSizeLabel_2 = new QLabel(activeShadowGroupBox);
        inactiveShadowSizeLabel_2->setObjectName("inactiveShadowSizeLabel_2");

        formLayout_4->setWidget(0, QFormLayout::ItemRole::LabelRole, inactiveShadowSizeLabel_2);

        kcfg_ShadowSize = new QDoubleSpinBox(activeShadowGroupBox);
        kcfg_ShadowSize->setObjectName("kcfg_ShadowSize");
        kcfg_ShadowSize->setDecimals(0);

        formLayout_4->setWidget(0, QFormLayout::ItemRole::FieldRole, kcfg_ShadowSize);

        label_9 = new QLabel(activeShadowGroupBox);
        label_9->setObjectName("label_9");

        formLayout_4->setWidget(1, QFormLayout::ItemRole::LabelRole, label_9);

        kcfg_ActiveShadowAlpha = new KGradientSelector(activeShadowGroupBox);
        kcfg_ActiveShadowAlpha->setObjectName("kcfg_ActiveShadowAlpha");
        QSizePolicy sizePolicy3(QSizePolicy::Policy::MinimumExpanding, QSizePolicy::Policy::Preferred);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(kcfg_ActiveShadowAlpha->sizePolicy().hasHeightForWidth());
        kcfg_ActiveShadowAlpha->setSizePolicy(sizePolicy3);
        kcfg_ActiveShadowAlpha->setMinimumSize(QSize(0, 30));
        kcfg_ActiveShadowAlpha->setMaximumSize(QSize(16777215, 30));
        kcfg_ActiveShadowAlpha->setMaximum(255);
        kcfg_ActiveShadowAlpha->setValue(255);
        kcfg_ActiveShadowAlpha->setArrowDirection(Qt::ArrowType::UpArrow);
        kcfg_ActiveShadowAlpha->setFirstColor(QColor(0, 0, 0, 0));
        kcfg_ActiveShadowAlpha->setSecondColor(QColor(0, 0, 0));

        formLayout_4->setWidget(1, QFormLayout::ItemRole::FieldRole, kcfg_ActiveShadowAlpha);

        kcfg_ActiveShadowUsePalette = new QRadioButton(activeShadowGroupBox);
        kcfg_ActiveShadowUsePalette->setObjectName("kcfg_ActiveShadowUsePalette");
        QSizePolicy sizePolicy4(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);
        sizePolicy4.setHorizontalStretch(0);
        sizePolicy4.setVerticalStretch(0);
        sizePolicy4.setHeightForWidth(kcfg_ActiveShadowUsePalette->sizePolicy().hasHeightForWidth());
        kcfg_ActiveShadowUsePalette->setSizePolicy(sizePolicy4);

        formLayout_4->setWidget(2, QFormLayout::ItemRole::LabelRole, kcfg_ActiveShadowUsePalette);

        kcfg_ActiveShadowPalette = new QComboBox(activeShadowGroupBox);
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->addItem(QString());
        kcfg_ActiveShadowPalette->setObjectName("kcfg_ActiveShadowPalette");
        QSizePolicy sizePolicy5(QSizePolicy::Policy::MinimumExpanding, QSizePolicy::Policy::Fixed);
        sizePolicy5.setHorizontalStretch(0);
        sizePolicy5.setVerticalStretch(0);
        sizePolicy5.setHeightForWidth(kcfg_ActiveShadowPalette->sizePolicy().hasHeightForWidth());
        kcfg_ActiveShadowPalette->setSizePolicy(sizePolicy5);

        formLayout_4->setWidget(2, QFormLayout::ItemRole::FieldRole, kcfg_ActiveShadowPalette);

        kcfg_ActiveShadowUseCustom = new QRadioButton(activeShadowGroupBox);
        kcfg_ActiveShadowUseCustom->setObjectName("kcfg_ActiveShadowUseCustom");
        sizePolicy4.setHeightForWidth(kcfg_ActiveShadowUseCustom->sizePolicy().hasHeightForWidth());
        kcfg_ActiveShadowUseCustom->setSizePolicy(sizePolicy4);

        formLayout_4->setWidget(3, QFormLayout::ItemRole::LabelRole, kcfg_ActiveShadowUseCustom);

        kcfg_ShadowColor = new KColorButton(activeShadowGroupBox);
        kcfg_ShadowColor->setObjectName("kcfg_ShadowColor");
        kcfg_ShadowColor->setAlphaChannelEnabled(false);

        formLayout_4->setWidget(3, QFormLayout::ItemRole::FieldRole, kcfg_ShadowColor);


        activeShadowBox->addLayout(formLayout_4);


        customShadowsHorizontalLayout->addWidget(activeShadowGroupBox);

        inactiveShadowGroupBox = new QGroupBox(shadowsTab);
        inactiveShadowGroupBox->setObjectName("inactiveShadowGroupBox");
        inactiveShadowGroupBox->setEnabled(false);
        horizontalLayout_7 = new QHBoxLayout(inactiveShadowGroupBox);
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        formLayout_5 = new QFormLayout();
        formLayout_5->setObjectName("formLayout_5");
        inactiveShadowSizeLabel = new QLabel(inactiveShadowGroupBox);
        inactiveShadowSizeLabel->setObjectName("inactiveShadowSizeLabel");

        formLayout_5->setWidget(0, QFormLayout::ItemRole::LabelRole, inactiveShadowSizeLabel);

        kcfg_InactiveShadowSize = new QDoubleSpinBox(inactiveShadowGroupBox);
        kcfg_InactiveShadowSize->setObjectName("kcfg_InactiveShadowSize");
        kcfg_InactiveShadowSize->setDecimals(0);

        formLayout_5->setWidget(0, QFormLayout::ItemRole::FieldRole, kcfg_InactiveShadowSize);

        label_5 = new QLabel(inactiveShadowGroupBox);
        label_5->setObjectName("label_5");

        formLayout_5->setWidget(1, QFormLayout::ItemRole::LabelRole, label_5);

        kcfg_InactiveShadowAlpha = new KGradientSelector(inactiveShadowGroupBox);
        kcfg_InactiveShadowAlpha->setObjectName("kcfg_InactiveShadowAlpha");
        sizePolicy3.setHeightForWidth(kcfg_InactiveShadowAlpha->sizePolicy().hasHeightForWidth());
        kcfg_InactiveShadowAlpha->setSizePolicy(sizePolicy3);
        kcfg_InactiveShadowAlpha->setMinimumSize(QSize(0, 30));
        kcfg_InactiveShadowAlpha->setMaximumSize(QSize(16777215, 30));
        kcfg_InactiveShadowAlpha->setMaximum(255);
        kcfg_InactiveShadowAlpha->setValue(255);
        kcfg_InactiveShadowAlpha->setArrowDirection(Qt::ArrowType::UpArrow);
        kcfg_InactiveShadowAlpha->setFirstColor(QColor(0, 0, 0, 0));
        kcfg_InactiveShadowAlpha->setSecondColor(QColor(0, 0, 0));

        formLayout_5->setWidget(1, QFormLayout::ItemRole::FieldRole, kcfg_InactiveShadowAlpha);

        kcfg_InactiveShadowUsePalette = new QRadioButton(inactiveShadowGroupBox);
        kcfg_InactiveShadowUsePalette->setObjectName("kcfg_InactiveShadowUsePalette");
        sizePolicy4.setHeightForWidth(kcfg_InactiveShadowUsePalette->sizePolicy().hasHeightForWidth());
        kcfg_InactiveShadowUsePalette->setSizePolicy(sizePolicy4);

        formLayout_5->setWidget(2, QFormLayout::ItemRole::LabelRole, kcfg_InactiveShadowUsePalette);

        kcfg_InactiveShadowPalette = new QComboBox(inactiveShadowGroupBox);
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->addItem(QString());
        kcfg_InactiveShadowPalette->setObjectName("kcfg_InactiveShadowPalette");
        sizePolicy5.setHeightForWidth(kcfg_InactiveShadowPalette->sizePolicy().hasHeightForWidth());
        kcfg_InactiveShadowPalette->setSizePolicy(sizePolicy5);

        formLayout_5->setWidget(2, QFormLayout::ItemRole::FieldRole, kcfg_InactiveShadowPalette);

        kcfg_InactiveShadowUseCustom = new QRadioButton(inactiveShadowGroupBox);
        kcfg_InactiveShadowUseCustom->setObjectName("kcfg_InactiveShadowUseCustom");
        sizePolicy4.setHeightForWidth(kcfg_InactiveShadowUseCustom->sizePolicy().hasHeightForWidth());
        kcfg_InactiveShadowUseCustom->setSizePolicy(sizePolicy4);

        formLayout_5->setWidget(3, QFormLayout::ItemRole::LabelRole, kcfg_InactiveShadowUseCustom);

        kcfg_InactiveShadowColor = new KColorButton(inactiveShadowGroupBox);
        kcfg_InactiveShadowColor->setObjectName("kcfg_InactiveShadowColor");
        kcfg_InactiveShadowColor->setAlphaChannelEnabled(false);

        formLayout_5->setWidget(3, QFormLayout::ItemRole::FieldRole, kcfg_InactiveShadowColor);


        horizontalLayout_7->addLayout(formLayout_5);


        customShadowsHorizontalLayout->addWidget(inactiveShadowGroupBox);


        verticalLayout_7->addLayout(customShadowsHorizontalLayout);

        verticalSpacer_3 = new QSpacerItem(0, 0, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_7->addItem(verticalSpacer_3);

        label_16 = new QLabel(shadowsTab);
        label_16->setObjectName("label_16");

        verticalLayout_7->addWidget(label_16);

        tabWidget->addTab(shadowsTab, QString());
        outlineTab = new QWidget();
        outlineTab->setObjectName("outlineTab");
        outlineTabLayout = new QVBoxLayout(outlineTab);
        outlineTabLayout->setObjectName("outlineTabLayout");
        outlineTabLayout->setContentsMargins(0, 0, 0, 0);
        outlinesScrollArea = new QScrollArea(outlineTab);
        outlinesScrollArea->setObjectName("outlinesScrollArea");
        outlinesScrollArea->setFrameShape(QFrame::Shape::NoFrame);
        outlinesScrollArea->setWidgetResizable(true);
        outlinesScrollContents = new QWidget();
        outlinesScrollContents->setObjectName("outlinesScrollContents");
        outlinesScrollContents->setGeometry(QRect(0, 0, 676, 818));
        verticalLayout_6 = new QVBoxLayout(outlinesScrollContents);
        verticalLayout_6->setObjectName("verticalLayout_6");
        verticalLayout_10 = new QVBoxLayout();
        verticalLayout_10->setObjectName("verticalLayout_10");
        verticalLayout_10->setContentsMargins(-1, 10, -1, -1);
        kcfg_DisableOutlineFullScreen = new QCheckBox(outlinesScrollContents);
        kcfg_DisableOutlineFullScreen->setObjectName("kcfg_DisableOutlineFullScreen");
        kcfg_DisableOutlineFullScreen->setChecked(true);

        verticalLayout_10->addWidget(kcfg_DisableOutlineFullScreen);

        kcfg_DisableOutlineTile = new QCheckBox(outlinesScrollContents);
        kcfg_DisableOutlineTile->setObjectName("kcfg_DisableOutlineTile");
        kcfg_DisableOutlineTile->setChecked(true);

        verticalLayout_10->addWidget(kcfg_DisableOutlineTile);

        kcfg_DisableOutlineMaximize = new QCheckBox(outlinesScrollContents);
        kcfg_DisableOutlineMaximize->setObjectName("kcfg_DisableOutlineMaximize");
        kcfg_DisableOutlineMaximize->setChecked(true);

        verticalLayout_10->addWidget(kcfg_DisableOutlineMaximize);


        verticalLayout_6->addLayout(verticalLayout_10);

        primaryOutline = new QGroupBox(outlinesScrollContents);
        primaryOutline->setObjectName("primaryOutline");
        primaryOutline->setCheckable(true);
        horizontalLayout_11 = new QHBoxLayout(primaryOutline);
        horizontalLayout_11->setObjectName("horizontalLayout_11");
        groupBox = new QGroupBox(primaryOutline);
        groupBox->setObjectName("groupBox");
        horizontalLayout_4 = new QHBoxLayout(groupBox);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        formLayout_9 = new QFormLayout();
        formLayout_9->setObjectName("formLayout_9");
        label_7 = new QLabel(groupBox);
        label_7->setObjectName("label_7");

        formLayout_9->setWidget(0, QFormLayout::ItemRole::LabelRole, label_7);

        kcfg_OutlineThickness = new QDoubleSpinBox(groupBox);
        kcfg_OutlineThickness->setObjectName("kcfg_OutlineThickness");
        kcfg_OutlineThickness->setMinimum(0.750000000000000);
        kcfg_OutlineThickness->setSingleStep(0.250000000000000);

        formLayout_9->setWidget(0, QFormLayout::ItemRole::FieldRole, kcfg_OutlineThickness);

        label_8 = new QLabel(groupBox);
        label_8->setObjectName("label_8");

        formLayout_9->setWidget(1, QFormLayout::ItemRole::LabelRole, label_8);

        kcfg_ActiveOutlineAlpha = new KGradientSelector(groupBox);
        kcfg_ActiveOutlineAlpha->setObjectName("kcfg_ActiveOutlineAlpha");
        sizePolicy3.setHeightForWidth(kcfg_ActiveOutlineAlpha->sizePolicy().hasHeightForWidth());
        kcfg_ActiveOutlineAlpha->setSizePolicy(sizePolicy3);
        kcfg_ActiveOutlineAlpha->setMinimumSize(QSize(30, 30));
        kcfg_ActiveOutlineAlpha->setMaximumSize(QSize(16777215, 30));
        kcfg_ActiveOutlineAlpha->setValue(99);
        kcfg_ActiveOutlineAlpha->setProperty("maxValue", QVariant(255));
        kcfg_ActiveOutlineAlpha->setIndent(true);
        kcfg_ActiveOutlineAlpha->setArrowDirection(Qt::ArrowType::UpArrow);
        kcfg_ActiveOutlineAlpha->setFirstColor(QColor(0, 0, 0, 0));
        kcfg_ActiveOutlineAlpha->setSecondColor(QColor(0, 0, 0));

        formLayout_9->setWidget(1, QFormLayout::ItemRole::FieldRole, kcfg_ActiveOutlineAlpha);

        kcfg_ActiveOutlinePalette = new QComboBox(groupBox);
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->addItem(QString());
        kcfg_ActiveOutlinePalette->setObjectName("kcfg_ActiveOutlinePalette");
        sizePolicy5.setHeightForWidth(kcfg_ActiveOutlinePalette->sizePolicy().hasHeightForWidth());
        kcfg_ActiveOutlinePalette->setSizePolicy(sizePolicy5);

        formLayout_9->setWidget(2, QFormLayout::ItemRole::FieldRole, kcfg_ActiveOutlinePalette);

        kcfg_ActiveOutlineUsePalette = new QRadioButton(groupBox);
        kcfg_ActiveOutlineUsePalette->setObjectName("kcfg_ActiveOutlineUsePalette");

        formLayout_9->setWidget(2, QFormLayout::ItemRole::LabelRole, kcfg_ActiveOutlineUsePalette);

        kcfg_OutlineColor = new KColorButton(groupBox);
        kcfg_OutlineColor->setObjectName("kcfg_OutlineColor");

        formLayout_9->setWidget(3, QFormLayout::ItemRole::FieldRole, kcfg_OutlineColor);

        kcfg_OutlineIsGradient = new QCheckBox(groupBox);
        kcfg_OutlineIsGradient->setObjectName("kcfg_OutlineIsGradient");

        formLayout_9->setWidget(4, QFormLayout::ItemRole::LabelRole, kcfg_OutlineIsGradient);

        label_OutlineColor2 = new QLabel(groupBox);
        label_OutlineColor2->setObjectName("label_OutlineColor2");

        formLayout_9->setWidget(5, QFormLayout::ItemRole::LabelRole, label_OutlineColor2);

        kcfg_OutlineColor2 = new KColorButton(groupBox);
        kcfg_OutlineColor2->setObjectName("kcfg_OutlineColor2");
        kcfg_OutlineColor2->setAlphaChannelEnabled(true);

        formLayout_9->setWidget(5, QFormLayout::ItemRole::FieldRole, kcfg_OutlineColor2);

        label_OutlineAngle = new QLabel(groupBox);
        label_OutlineAngle->setObjectName("label_OutlineAngle");

        formLayout_9->setWidget(6, QFormLayout::ItemRole::LabelRole, label_OutlineAngle);

        kcfg_OutlineGradientAngle = new QSpinBox(groupBox);
        kcfg_OutlineGradientAngle->setObjectName("kcfg_OutlineGradientAngle");
        kcfg_OutlineGradientAngle->setMaximum(360);
        kcfg_OutlineGradientAngle->setWrapping(true);

        formLayout_9->setWidget(6, QFormLayout::ItemRole::FieldRole, kcfg_OutlineGradientAngle);

        kcfg_ActiveOutlineUseCustom = new QRadioButton(groupBox);
        kcfg_ActiveOutlineUseCustom->setObjectName("kcfg_ActiveOutlineUseCustom");

        formLayout_9->setWidget(3, QFormLayout::ItemRole::LabelRole, kcfg_ActiveOutlineUseCustom);


        horizontalLayout_4->addLayout(formLayout_9);


        horizontalLayout_11->addWidget(groupBox);

        groupBox_2 = new QGroupBox(primaryOutline);
        groupBox_2->setObjectName("groupBox_2");
        horizontalLayout_5 = new QHBoxLayout(groupBox_2);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        formLayout_3 = new QFormLayout();
        formLayout_3->setObjectName("formLayout_3");
        label_3 = new QLabel(groupBox_2);
        label_3->setObjectName("label_3");

        formLayout_3->setWidget(0, QFormLayout::ItemRole::LabelRole, label_3);

        kcfg_InactiveOutlineThickness = new QDoubleSpinBox(groupBox_2);
        kcfg_InactiveOutlineThickness->setObjectName("kcfg_InactiveOutlineThickness");
        kcfg_InactiveOutlineThickness->setMinimum(0.750000000000000);
        kcfg_InactiveOutlineThickness->setSingleStep(0.250000000000000);

        formLayout_3->setWidget(0, QFormLayout::ItemRole::FieldRole, kcfg_InactiveOutlineThickness);

        label_4 = new QLabel(groupBox_2);
        label_4->setObjectName("label_4");

        formLayout_3->setWidget(1, QFormLayout::ItemRole::LabelRole, label_4);

        kcfg_InactiveOutlineAlpha = new KGradientSelector(groupBox_2);
        kcfg_InactiveOutlineAlpha->setObjectName("kcfg_InactiveOutlineAlpha");
        sizePolicy3.setHeightForWidth(kcfg_InactiveOutlineAlpha->sizePolicy().hasHeightForWidth());
        kcfg_InactiveOutlineAlpha->setSizePolicy(sizePolicy3);
        kcfg_InactiveOutlineAlpha->setMinimumSize(QSize(0, 30));
        kcfg_InactiveOutlineAlpha->setMaximumSize(QSize(16777215, 30));
        kcfg_InactiveOutlineAlpha->setValue(99);
        kcfg_InactiveOutlineAlpha->setProperty("maxValue", QVariant(255));
        kcfg_InactiveOutlineAlpha->setIndent(true);
        kcfg_InactiveOutlineAlpha->setArrowDirection(Qt::ArrowType::UpArrow);
        kcfg_InactiveOutlineAlpha->setFirstColor(QColor(0, 0, 0, 0));
        kcfg_InactiveOutlineAlpha->setSecondColor(QColor(0, 0, 0));

        formLayout_3->setWidget(1, QFormLayout::ItemRole::FieldRole, kcfg_InactiveOutlineAlpha);

        kcfg_InactiveOutlineUsePalette = new QRadioButton(groupBox_2);
        kcfg_InactiveOutlineUsePalette->setObjectName("kcfg_InactiveOutlineUsePalette");

        formLayout_3->setWidget(2, QFormLayout::ItemRole::LabelRole, kcfg_InactiveOutlineUsePalette);

        kcfg_InactiveOutlinePalette = new QComboBox(groupBox_2);
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->addItem(QString());
        kcfg_InactiveOutlinePalette->setObjectName("kcfg_InactiveOutlinePalette");
        sizePolicy5.setHeightForWidth(kcfg_InactiveOutlinePalette->sizePolicy().hasHeightForWidth());
        kcfg_InactiveOutlinePalette->setSizePolicy(sizePolicy5);

        formLayout_3->setWidget(2, QFormLayout::ItemRole::FieldRole, kcfg_InactiveOutlinePalette);

        kcfg_InactiveOutlineUseCustom = new QRadioButton(groupBox_2);
        kcfg_InactiveOutlineUseCustom->setObjectName("kcfg_InactiveOutlineUseCustom");

        formLayout_3->setWidget(3, QFormLayout::ItemRole::LabelRole, kcfg_InactiveOutlineUseCustom);

        kcfg_InactiveOutlineColor = new KColorButton(groupBox_2);
        kcfg_InactiveOutlineColor->setObjectName("kcfg_InactiveOutlineColor");

        formLayout_3->setWidget(3, QFormLayout::ItemRole::FieldRole, kcfg_InactiveOutlineColor);

        kcfg_InactiveOutlineIsGradient = new QCheckBox(groupBox_2);
        kcfg_InactiveOutlineIsGradient->setObjectName("kcfg_InactiveOutlineIsGradient");

        formLayout_3->setWidget(4, QFormLayout::ItemRole::LabelRole, kcfg_InactiveOutlineIsGradient);

        label_InactiveOutlineColor2 = new QLabel(groupBox_2);
        label_InactiveOutlineColor2->setObjectName("label_InactiveOutlineColor2");

        formLayout_3->setWidget(5, QFormLayout::ItemRole::LabelRole, label_InactiveOutlineColor2);

        kcfg_InactiveOutlineColor2 = new KColorButton(groupBox_2);
        kcfg_InactiveOutlineColor2->setObjectName("kcfg_InactiveOutlineColor2");
        kcfg_InactiveOutlineColor2->setAlphaChannelEnabled(true);

        formLayout_3->setWidget(5, QFormLayout::ItemRole::FieldRole, kcfg_InactiveOutlineColor2);

        label_InactiveOutlineAngle = new QLabel(groupBox_2);
        label_InactiveOutlineAngle->setObjectName("label_InactiveOutlineAngle");

        formLayout_3->setWidget(6, QFormLayout::ItemRole::LabelRole, label_InactiveOutlineAngle);

        kcfg_InactiveOutlineGradientAngle = new QSpinBox(groupBox_2);
        kcfg_InactiveOutlineGradientAngle->setObjectName("kcfg_InactiveOutlineGradientAngle");
        kcfg_InactiveOutlineGradientAngle->setMaximum(360);
        kcfg_InactiveOutlineGradientAngle->setWrapping(true);

        formLayout_3->setWidget(6, QFormLayout::ItemRole::FieldRole, kcfg_InactiveOutlineGradientAngle);


        horizontalLayout_5->addLayout(formLayout_3);


        horizontalLayout_11->addWidget(groupBox_2);


        verticalLayout_6->addWidget(primaryOutline);

        secondaryOutline = new QGroupBox(outlinesScrollContents);
        secondaryOutline->setObjectName("secondaryOutline");
        secondaryOutline->setCheckable(true);
        secondaryOutline->setChecked(true);
        horizontalLayout_10 = new QHBoxLayout(secondaryOutline);
        horizontalLayout_10->setObjectName("horizontalLayout_10");
        groupBox_6 = new QGroupBox(secondaryOutline);
        groupBox_6->setObjectName("groupBox_6");
        horizontalLayout_8 = new QHBoxLayout(groupBox_6);
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        formLayout_10 = new QFormLayout();
        formLayout_10->setObjectName("formLayout_10");
        label_14 = new QLabel(groupBox_6);
        label_14->setObjectName("label_14");

        formLayout_10->setWidget(0, QFormLayout::ItemRole::LabelRole, label_14);

        kcfg_SecondOutlineThickness = new QDoubleSpinBox(groupBox_6);
        kcfg_SecondOutlineThickness->setObjectName("kcfg_SecondOutlineThickness");
        kcfg_SecondOutlineThickness->setMinimum(0.750000000000000);
        kcfg_SecondOutlineThickness->setSingleStep(0.250000000000000);

        formLayout_10->setWidget(0, QFormLayout::ItemRole::FieldRole, kcfg_SecondOutlineThickness);

        label_15 = new QLabel(groupBox_6);
        label_15->setObjectName("label_15");

        formLayout_10->setWidget(1, QFormLayout::ItemRole::LabelRole, label_15);

        kcfg_ActiveSecondOutlineAlpha = new KGradientSelector(groupBox_6);
        kcfg_ActiveSecondOutlineAlpha->setObjectName("kcfg_ActiveSecondOutlineAlpha");
        sizePolicy3.setHeightForWidth(kcfg_ActiveSecondOutlineAlpha->sizePolicy().hasHeightForWidth());
        kcfg_ActiveSecondOutlineAlpha->setSizePolicy(sizePolicy3);
        kcfg_ActiveSecondOutlineAlpha->setMinimumSize(QSize(30, 30));
        kcfg_ActiveSecondOutlineAlpha->setMaximumSize(QSize(16777215, 30));
        kcfg_ActiveSecondOutlineAlpha->setValue(99);
        kcfg_ActiveSecondOutlineAlpha->setProperty("maxValue", QVariant(255));
        kcfg_ActiveSecondOutlineAlpha->setIndent(true);
        kcfg_ActiveSecondOutlineAlpha->setArrowDirection(Qt::ArrowType::UpArrow);
        kcfg_ActiveSecondOutlineAlpha->setFirstColor(QColor(0, 0, 0, 0));
        kcfg_ActiveSecondOutlineAlpha->setSecondColor(QColor(0, 0, 0));

        formLayout_10->setWidget(1, QFormLayout::ItemRole::FieldRole, kcfg_ActiveSecondOutlineAlpha);

        kcfg_ActiveSecondOutlineUsePalette = new QRadioButton(groupBox_6);
        kcfg_ActiveSecondOutlineUsePalette->setObjectName("kcfg_ActiveSecondOutlineUsePalette");

        formLayout_10->setWidget(2, QFormLayout::ItemRole::LabelRole, kcfg_ActiveSecondOutlineUsePalette);

        kcfg_ActiveSecondOutlinePalette = new QComboBox(groupBox_6);
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->addItem(QString());
        kcfg_ActiveSecondOutlinePalette->setObjectName("kcfg_ActiveSecondOutlinePalette");
        sizePolicy5.setHeightForWidth(kcfg_ActiveSecondOutlinePalette->sizePolicy().hasHeightForWidth());
        kcfg_ActiveSecondOutlinePalette->setSizePolicy(sizePolicy5);

        formLayout_10->setWidget(2, QFormLayout::ItemRole::FieldRole, kcfg_ActiveSecondOutlinePalette);

        kcfg_ActiveSecondOutlineUseCustom = new QRadioButton(groupBox_6);
        kcfg_ActiveSecondOutlineUseCustom->setObjectName("kcfg_ActiveSecondOutlineUseCustom");

        formLayout_10->setWidget(3, QFormLayout::ItemRole::LabelRole, kcfg_ActiveSecondOutlineUseCustom);

        kcfg_SecondOutlineColor = new KColorButton(groupBox_6);
        kcfg_SecondOutlineColor->setObjectName("kcfg_SecondOutlineColor");

        formLayout_10->setWidget(3, QFormLayout::ItemRole::FieldRole, kcfg_SecondOutlineColor);

        kcfg_SecondOutlineIsGradient = new QCheckBox(groupBox_6);
        kcfg_SecondOutlineIsGradient->setObjectName("kcfg_SecondOutlineIsGradient");

        formLayout_10->setWidget(4, QFormLayout::ItemRole::LabelRole, kcfg_SecondOutlineIsGradient);

        label_SecondOutlineColor2 = new QLabel(groupBox_6);
        label_SecondOutlineColor2->setObjectName("label_SecondOutlineColor2");

        formLayout_10->setWidget(5, QFormLayout::ItemRole::LabelRole, label_SecondOutlineColor2);

        kcfg_SecondOutlineColor2 = new KColorButton(groupBox_6);
        kcfg_SecondOutlineColor2->setObjectName("kcfg_SecondOutlineColor2");
        kcfg_SecondOutlineColor2->setAlphaChannelEnabled(true);

        formLayout_10->setWidget(5, QFormLayout::ItemRole::FieldRole, kcfg_SecondOutlineColor2);

        label_SecondOutlineAngle = new QLabel(groupBox_6);
        label_SecondOutlineAngle->setObjectName("label_SecondOutlineAngle");

        formLayout_10->setWidget(6, QFormLayout::ItemRole::LabelRole, label_SecondOutlineAngle);

        kcfg_SecondOutlineGradientAngle = new QSpinBox(groupBox_6);
        kcfg_SecondOutlineGradientAngle->setObjectName("kcfg_SecondOutlineGradientAngle");
        kcfg_SecondOutlineGradientAngle->setMaximum(360);
        kcfg_SecondOutlineGradientAngle->setWrapping(true);

        formLayout_10->setWidget(6, QFormLayout::ItemRole::FieldRole, kcfg_SecondOutlineGradientAngle);


        horizontalLayout_8->addLayout(formLayout_10);


        horizontalLayout_10->addWidget(groupBox_6);

        groupBox_5 = new QGroupBox(secondaryOutline);
        groupBox_5->setObjectName("groupBox_5");
        horizontalLayout_6 = new QHBoxLayout(groupBox_5);
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        formLayout_8 = new QFormLayout();
        formLayout_8->setObjectName("formLayout_8");
        label_12 = new QLabel(groupBox_5);
        label_12->setObjectName("label_12");

        formLayout_8->setWidget(0, QFormLayout::ItemRole::LabelRole, label_12);

        kcfg_InactiveSecondOutlineThickness = new QDoubleSpinBox(groupBox_5);
        kcfg_InactiveSecondOutlineThickness->setObjectName("kcfg_InactiveSecondOutlineThickness");
        kcfg_InactiveSecondOutlineThickness->setMinimum(0.750000000000000);
        kcfg_InactiveSecondOutlineThickness->setSingleStep(0.250000000000000);

        formLayout_8->setWidget(0, QFormLayout::ItemRole::FieldRole, kcfg_InactiveSecondOutlineThickness);

        label_13 = new QLabel(groupBox_5);
        label_13->setObjectName("label_13");

        formLayout_8->setWidget(1, QFormLayout::ItemRole::LabelRole, label_13);

        kcfg_InactiveSecondOutlineAlpha = new KGradientSelector(groupBox_5);
        kcfg_InactiveSecondOutlineAlpha->setObjectName("kcfg_InactiveSecondOutlineAlpha");
        sizePolicy3.setHeightForWidth(kcfg_InactiveSecondOutlineAlpha->sizePolicy().hasHeightForWidth());
        kcfg_InactiveSecondOutlineAlpha->setSizePolicy(sizePolicy3);
        kcfg_InactiveSecondOutlineAlpha->setMinimumSize(QSize(0, 30));
        kcfg_InactiveSecondOutlineAlpha->setMaximumSize(QSize(16777215, 30));
        kcfg_InactiveSecondOutlineAlpha->setValue(99);
        kcfg_InactiveSecondOutlineAlpha->setProperty("maxValue", QVariant(255));
        kcfg_InactiveSecondOutlineAlpha->setIndent(true);
        kcfg_InactiveSecondOutlineAlpha->setArrowDirection(Qt::ArrowType::UpArrow);
        kcfg_InactiveSecondOutlineAlpha->setFirstColor(QColor(0, 0, 0, 0));
        kcfg_InactiveSecondOutlineAlpha->setSecondColor(QColor(0, 0, 0));

        formLayout_8->setWidget(1, QFormLayout::ItemRole::FieldRole, kcfg_InactiveSecondOutlineAlpha);

        kcfg_InactiveSecondOutlineUsePalette = new QRadioButton(groupBox_5);
        kcfg_InactiveSecondOutlineUsePalette->setObjectName("kcfg_InactiveSecondOutlineUsePalette");

        formLayout_8->setWidget(2, QFormLayout::ItemRole::LabelRole, kcfg_InactiveSecondOutlineUsePalette);

        kcfg_InactiveSecondOutlinePalette = new QComboBox(groupBox_5);
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->addItem(QString());
        kcfg_InactiveSecondOutlinePalette->setObjectName("kcfg_InactiveSecondOutlinePalette");
        sizePolicy5.setHeightForWidth(kcfg_InactiveSecondOutlinePalette->sizePolicy().hasHeightForWidth());
        kcfg_InactiveSecondOutlinePalette->setSizePolicy(sizePolicy5);

        formLayout_8->setWidget(2, QFormLayout::ItemRole::FieldRole, kcfg_InactiveSecondOutlinePalette);

        kcfg_InactiveSecondOutlineUseCustom = new QRadioButton(groupBox_5);
        kcfg_InactiveSecondOutlineUseCustom->setObjectName("kcfg_InactiveSecondOutlineUseCustom");

        formLayout_8->setWidget(3, QFormLayout::ItemRole::LabelRole, kcfg_InactiveSecondOutlineUseCustom);

        kcfg_InactiveSecondOutlineColor = new KColorButton(groupBox_5);
        kcfg_InactiveSecondOutlineColor->setObjectName("kcfg_InactiveSecondOutlineColor");

        formLayout_8->setWidget(3, QFormLayout::ItemRole::FieldRole, kcfg_InactiveSecondOutlineColor);

        kcfg_InactiveSecondOutlineIsGradient = new QCheckBox(groupBox_5);
        kcfg_InactiveSecondOutlineIsGradient->setObjectName("kcfg_InactiveSecondOutlineIsGradient");

        formLayout_8->setWidget(4, QFormLayout::ItemRole::LabelRole, kcfg_InactiveSecondOutlineIsGradient);

        label_InactiveSecondOutlineColor2 = new QLabel(groupBox_5);
        label_InactiveSecondOutlineColor2->setObjectName("label_InactiveSecondOutlineColor2");

        formLayout_8->setWidget(5, QFormLayout::ItemRole::LabelRole, label_InactiveSecondOutlineColor2);

        kcfg_InactiveSecondOutlineColor2 = new KColorButton(groupBox_5);
        kcfg_InactiveSecondOutlineColor2->setObjectName("kcfg_InactiveSecondOutlineColor2");
        kcfg_InactiveSecondOutlineColor2->setAlphaChannelEnabled(true);

        formLayout_8->setWidget(5, QFormLayout::ItemRole::FieldRole, kcfg_InactiveSecondOutlineColor2);

        label_InactiveSecondOutlineAngle = new QLabel(groupBox_5);
        label_InactiveSecondOutlineAngle->setObjectName("label_InactiveSecondOutlineAngle");

        formLayout_8->setWidget(6, QFormLayout::ItemRole::LabelRole, label_InactiveSecondOutlineAngle);

        kcfg_InactiveSecondOutlineGradientAngle = new QSpinBox(groupBox_5);
        kcfg_InactiveSecondOutlineGradientAngle->setObjectName("kcfg_InactiveSecondOutlineGradientAngle");
        kcfg_InactiveSecondOutlineGradientAngle->setMaximum(360);
        kcfg_InactiveSecondOutlineGradientAngle->setWrapping(true);

        formLayout_8->setWidget(6, QFormLayout::ItemRole::FieldRole, kcfg_InactiveSecondOutlineGradientAngle);


        horizontalLayout_6->addLayout(formLayout_8);


        horizontalLayout_10->addWidget(groupBox_5);


        verticalLayout_6->addWidget(secondaryOutline);

        outerOutline = new QGroupBox(outlinesScrollContents);
        outerOutline->setObjectName("outerOutline");
        outerOutline->setCheckable(true);
        outerOutline->setChecked(true);
        horizontalLayout_14 = new QHBoxLayout(outerOutline);
        horizontalLayout_14->setObjectName("horizontalLayout_14");
        groupBox_7 = new QGroupBox(outerOutline);
        groupBox_7->setObjectName("groupBox_7");
        horizontalLayout_12 = new QHBoxLayout(groupBox_7);
        horizontalLayout_12->setObjectName("horizontalLayout_12");
        formLayout_11 = new QFormLayout();
        formLayout_11->setObjectName("formLayout_11");
        label_18 = new QLabel(groupBox_7);
        label_18->setObjectName("label_18");

        formLayout_11->setWidget(0, QFormLayout::ItemRole::LabelRole, label_18);

        kcfg_OuterOutlineThickness = new QDoubleSpinBox(groupBox_7);
        kcfg_OuterOutlineThickness->setObjectName("kcfg_OuterOutlineThickness");
        kcfg_OuterOutlineThickness->setMinimum(0.750000000000000);
        kcfg_OuterOutlineThickness->setSingleStep(0.250000000000000);

        formLayout_11->setWidget(0, QFormLayout::ItemRole::FieldRole, kcfg_OuterOutlineThickness);

        label_17 = new QLabel(groupBox_7);
        label_17->setObjectName("label_17");

        formLayout_11->setWidget(1, QFormLayout::ItemRole::LabelRole, label_17);

        kcfg_ActiveOuterOutlineAlpha = new KGradientSelector(groupBox_7);
        kcfg_ActiveOuterOutlineAlpha->setObjectName("kcfg_ActiveOuterOutlineAlpha");
        sizePolicy3.setHeightForWidth(kcfg_ActiveOuterOutlineAlpha->sizePolicy().hasHeightForWidth());
        kcfg_ActiveOuterOutlineAlpha->setSizePolicy(sizePolicy3);
        kcfg_ActiveOuterOutlineAlpha->setMinimumSize(QSize(30, 30));
        kcfg_ActiveOuterOutlineAlpha->setMaximumSize(QSize(16777215, 30));
        kcfg_ActiveOuterOutlineAlpha->setValue(99);
        kcfg_ActiveOuterOutlineAlpha->setProperty("maxValue", QVariant(255));
        kcfg_ActiveOuterOutlineAlpha->setIndent(true);
        kcfg_ActiveOuterOutlineAlpha->setArrowDirection(Qt::ArrowType::UpArrow);
        kcfg_ActiveOuterOutlineAlpha->setFirstColor(QColor(0, 0, 0, 0));
        kcfg_ActiveOuterOutlineAlpha->setSecondColor(QColor(0, 0, 0));

        formLayout_11->setWidget(1, QFormLayout::ItemRole::FieldRole, kcfg_ActiveOuterOutlineAlpha);

        kcfg_ActiveOuterOutlineUsePalette = new QRadioButton(groupBox_7);
        kcfg_ActiveOuterOutlineUsePalette->setObjectName("kcfg_ActiveOuterOutlineUsePalette");

        formLayout_11->setWidget(2, QFormLayout::ItemRole::LabelRole, kcfg_ActiveOuterOutlineUsePalette);

        kcfg_ActiveOuterOutlinePalette = new QComboBox(groupBox_7);
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->addItem(QString());
        kcfg_ActiveOuterOutlinePalette->setObjectName("kcfg_ActiveOuterOutlinePalette");
        sizePolicy5.setHeightForWidth(kcfg_ActiveOuterOutlinePalette->sizePolicy().hasHeightForWidth());
        kcfg_ActiveOuterOutlinePalette->setSizePolicy(sizePolicy5);

        formLayout_11->setWidget(2, QFormLayout::ItemRole::FieldRole, kcfg_ActiveOuterOutlinePalette);

        kcfg_ActiveOuterOutlineUseCustom = new QRadioButton(groupBox_7);
        kcfg_ActiveOuterOutlineUseCustom->setObjectName("kcfg_ActiveOuterOutlineUseCustom");

        formLayout_11->setWidget(3, QFormLayout::ItemRole::LabelRole, kcfg_ActiveOuterOutlineUseCustom);

        kcfg_OuterOutlineColor = new KColorButton(groupBox_7);
        kcfg_OuterOutlineColor->setObjectName("kcfg_OuterOutlineColor");

        formLayout_11->setWidget(3, QFormLayout::ItemRole::FieldRole, kcfg_OuterOutlineColor);

        kcfg_OuterOutlineIsGradient = new QCheckBox(groupBox_7);
        kcfg_OuterOutlineIsGradient->setObjectName("kcfg_OuterOutlineIsGradient");

        formLayout_11->setWidget(4, QFormLayout::ItemRole::LabelRole, kcfg_OuterOutlineIsGradient);

        label_OuterOutlineColor2 = new QLabel(groupBox_7);
        label_OuterOutlineColor2->setObjectName("label_OuterOutlineColor2");

        formLayout_11->setWidget(5, QFormLayout::ItemRole::LabelRole, label_OuterOutlineColor2);

        kcfg_OuterOutlineColor2 = new KColorButton(groupBox_7);
        kcfg_OuterOutlineColor2->setObjectName("kcfg_OuterOutlineColor2");
        kcfg_OuterOutlineColor2->setAlphaChannelEnabled(true);

        formLayout_11->setWidget(5, QFormLayout::ItemRole::FieldRole, kcfg_OuterOutlineColor2);

        label_OuterOutlineAngle = new QLabel(groupBox_7);
        label_OuterOutlineAngle->setObjectName("label_OuterOutlineAngle");

        formLayout_11->setWidget(6, QFormLayout::ItemRole::LabelRole, label_OuterOutlineAngle);

        kcfg_OuterOutlineGradientAngle = new QSpinBox(groupBox_7);
        kcfg_OuterOutlineGradientAngle->setObjectName("kcfg_OuterOutlineGradientAngle");
        kcfg_OuterOutlineGradientAngle->setMaximum(360);
        kcfg_OuterOutlineGradientAngle->setWrapping(true);

        formLayout_11->setWidget(6, QFormLayout::ItemRole::FieldRole, kcfg_OuterOutlineGradientAngle);


        horizontalLayout_12->addLayout(formLayout_11);


        horizontalLayout_14->addWidget(groupBox_7);

        groupBox_8 = new QGroupBox(outerOutline);
        groupBox_8->setObjectName("groupBox_8");
        horizontalLayout_13 = new QHBoxLayout(groupBox_8);
        horizontalLayout_13->setObjectName("horizontalLayout_13");
        formLayout_12 = new QFormLayout();
        formLayout_12->setObjectName("formLayout_12");
        label_19 = new QLabel(groupBox_8);
        label_19->setObjectName("label_19");

        formLayout_12->setWidget(0, QFormLayout::ItemRole::LabelRole, label_19);

        kcfg_InactiveOuterOutlineThickness = new QDoubleSpinBox(groupBox_8);
        kcfg_InactiveOuterOutlineThickness->setObjectName("kcfg_InactiveOuterOutlineThickness");
        kcfg_InactiveOuterOutlineThickness->setMinimum(0.750000000000000);
        kcfg_InactiveOuterOutlineThickness->setSingleStep(0.250000000000000);

        formLayout_12->setWidget(0, QFormLayout::ItemRole::FieldRole, kcfg_InactiveOuterOutlineThickness);

        label_20 = new QLabel(groupBox_8);
        label_20->setObjectName("label_20");

        formLayout_12->setWidget(1, QFormLayout::ItemRole::LabelRole, label_20);

        kcfg_InactiveOuterOutlineAlpha = new KGradientSelector(groupBox_8);
        kcfg_InactiveOuterOutlineAlpha->setObjectName("kcfg_InactiveOuterOutlineAlpha");
        sizePolicy3.setHeightForWidth(kcfg_InactiveOuterOutlineAlpha->sizePolicy().hasHeightForWidth());
        kcfg_InactiveOuterOutlineAlpha->setSizePolicy(sizePolicy3);
        kcfg_InactiveOuterOutlineAlpha->setMinimumSize(QSize(0, 30));
        kcfg_InactiveOuterOutlineAlpha->setMaximumSize(QSize(16777215, 30));
        kcfg_InactiveOuterOutlineAlpha->setValue(99);
        kcfg_InactiveOuterOutlineAlpha->setProperty("maxValue", QVariant(255));
        kcfg_InactiveOuterOutlineAlpha->setIndent(true);
        kcfg_InactiveOuterOutlineAlpha->setArrowDirection(Qt::ArrowType::UpArrow);
        kcfg_InactiveOuterOutlineAlpha->setFirstColor(QColor(0, 0, 0, 0));
        kcfg_InactiveOuterOutlineAlpha->setSecondColor(QColor(0, 0, 0));

        formLayout_12->setWidget(1, QFormLayout::ItemRole::FieldRole, kcfg_InactiveOuterOutlineAlpha);

        kcfg_InactiveOuterOutlineUsePalette = new QRadioButton(groupBox_8);
        kcfg_InactiveOuterOutlineUsePalette->setObjectName("kcfg_InactiveOuterOutlineUsePalette");

        formLayout_12->setWidget(2, QFormLayout::ItemRole::LabelRole, kcfg_InactiveOuterOutlineUsePalette);

        kcfg_InactiveOuterOutlinePalette = new QComboBox(groupBox_8);
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->addItem(QString());
        kcfg_InactiveOuterOutlinePalette->setObjectName("kcfg_InactiveOuterOutlinePalette");
        sizePolicy5.setHeightForWidth(kcfg_InactiveOuterOutlinePalette->sizePolicy().hasHeightForWidth());
        kcfg_InactiveOuterOutlinePalette->setSizePolicy(sizePolicy5);

        formLayout_12->setWidget(2, QFormLayout::ItemRole::FieldRole, kcfg_InactiveOuterOutlinePalette);

        kcfg_InactiveOuterOutlineUseCustom = new QRadioButton(groupBox_8);
        kcfg_InactiveOuterOutlineUseCustom->setObjectName("kcfg_InactiveOuterOutlineUseCustom");

        formLayout_12->setWidget(3, QFormLayout::ItemRole::LabelRole, kcfg_InactiveOuterOutlineUseCustom);

        kcfg_InactiveOuterOutlineColor = new KColorButton(groupBox_8);
        kcfg_InactiveOuterOutlineColor->setObjectName("kcfg_InactiveOuterOutlineColor");

        formLayout_12->setWidget(3, QFormLayout::ItemRole::FieldRole, kcfg_InactiveOuterOutlineColor);

        kcfg_InactiveOuterOutlineIsGradient = new QCheckBox(groupBox_8);
        kcfg_InactiveOuterOutlineIsGradient->setObjectName("kcfg_InactiveOuterOutlineIsGradient");

        formLayout_12->setWidget(4, QFormLayout::ItemRole::LabelRole, kcfg_InactiveOuterOutlineIsGradient);

        label_InactiveOuterOutlineColor2 = new QLabel(groupBox_8);
        label_InactiveOuterOutlineColor2->setObjectName("label_InactiveOuterOutlineColor2");

        formLayout_12->setWidget(5, QFormLayout::ItemRole::LabelRole, label_InactiveOuterOutlineColor2);

        kcfg_InactiveOuterOutlineColor2 = new KColorButton(groupBox_8);
        kcfg_InactiveOuterOutlineColor2->setObjectName("kcfg_InactiveOuterOutlineColor2");
        kcfg_InactiveOuterOutlineColor2->setAlphaChannelEnabled(true);

        formLayout_12->setWidget(5, QFormLayout::ItemRole::FieldRole, kcfg_InactiveOuterOutlineColor2);

        label_InactiveOuterOutlineAngle = new QLabel(groupBox_8);
        label_InactiveOuterOutlineAngle->setObjectName("label_InactiveOuterOutlineAngle");

        formLayout_12->setWidget(6, QFormLayout::ItemRole::LabelRole, label_InactiveOuterOutlineAngle);

        kcfg_InactiveOuterOutlineGradientAngle = new QSpinBox(groupBox_8);
        kcfg_InactiveOuterOutlineGradientAngle->setObjectName("kcfg_InactiveOuterOutlineGradientAngle");
        kcfg_InactiveOuterOutlineGradientAngle->setMaximum(360);
        kcfg_InactiveOuterOutlineGradientAngle->setWrapping(true);

        formLayout_12->setWidget(6, QFormLayout::ItemRole::FieldRole, kcfg_InactiveOuterOutlineGradientAngle);


        horizontalLayout_13->addLayout(formLayout_12);


        horizontalLayout_14->addWidget(groupBox_8);


        verticalLayout_6->addWidget(outerOutline);

        verticalSpacer_2 = new QSpacerItem(0, 0, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_6->addItem(verticalSpacer_2);

        outlinesScrollArea->setWidget(outlinesScrollContents);

        outlineTabLayout->addWidget(outlinesScrollArea);

        tabWidget->addTab(outlineTab, QString());
        inclusionsTab = new QWidget();
        inclusionsTab->setObjectName("inclusionsTab");
        inclusionsMainLayout = new QHBoxLayout(inclusionsTab);
        inclusionsMainLayout->setObjectName("inclusionsMainLayout");
        windowListColumn = new QVBoxLayout();
        windowListColumn->setObjectName("windowListColumn");
        label = new QLabel(inclusionsTab);
        label->setObjectName("label");
        QSizePolicy sizePolicy6(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Maximum);
        sizePolicy6.setHorizontalStretch(0);
        sizePolicy6.setVerticalStretch(0);
        sizePolicy6.setHeightForWidth(label->sizePolicy().hasHeightForWidth());
        label->setSizePolicy(sizePolicy6);
        label->setMaximumSize(QSize(16777215, 20));

        windowListColumn->addWidget(label);

        currentWindowList = new QTableWidget(inclusionsTab);
        if (currentWindowList->columnCount() < 3)
            currentWindowList->setColumnCount(3);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        currentWindowList->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        currentWindowList->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        currentWindowList->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        if (currentWindowList->rowCount() < 2)
            currentWindowList->setRowCount(2);
        currentWindowList->setObjectName("currentWindowList");
        QSizePolicy sizePolicy7(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy7.setHorizontalStretch(1);
        sizePolicy7.setVerticalStretch(0);
        sizePolicy7.setHeightForWidth(currentWindowList->sizePolicy().hasHeightForWidth());
        currentWindowList->setSizePolicy(sizePolicy7);
        currentWindowList->setSizeAdjustPolicy(QAbstractScrollArea::SizeAdjustPolicy::AdjustToContents);
        currentWindowList->setProperty("showDropIndicator", QVariant(false));
        currentWindowList->setSelectionMode(QAbstractItemView::SelectionMode::SingleSelection);
        currentWindowList->setWordWrap(false);
        currentWindowList->setCornerButtonEnabled(false);
        currentWindowList->setRowCount(2);
        currentWindowList->setColumnCount(3);
        currentWindowList->verticalHeader()->setVisible(false);
        currentWindowList->verticalHeader()->setMinimumSectionSize(25);
        currentWindowList->verticalHeader()->setDefaultSectionSize(25);
        currentWindowList->verticalHeader()->setHighlightSections(true);

        windowListColumn->addWidget(currentWindowList);

        refreshButton = new QPushButton(inclusionsTab);
        refreshButton->setObjectName("refreshButton");
        refreshButton->setMaximumSize(QSize(100, 16777215));

        windowListColumn->addWidget(refreshButton);


        inclusionsMainLayout->addLayout(windowListColumn);

        inclusionsExclusionsColumn = new QVBoxLayout();
        inclusionsExclusionsColumn->setObjectName("inclusionsExclusionsColumn");
        inclusionRow = new QHBoxLayout();
        inclusionRow->setObjectName("inclusionRow");
        inclusionButtonsLayout = new QVBoxLayout();
        inclusionButtonsLayout->setObjectName("inclusionButtonsLayout");
        inclusionButtonsTopSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        inclusionButtonsLayout->addItem(inclusionButtonsTopSpacer);

        includeButton = new QPushButton(inclusionsTab);
        includeButton->setObjectName("includeButton");
        QSizePolicy sizePolicy8(QSizePolicy::Policy::Maximum, QSizePolicy::Policy::Fixed);
        sizePolicy8.setHorizontalStretch(0);
        sizePolicy8.setVerticalStretch(0);
        sizePolicy8.setHeightForWidth(includeButton->sizePolicy().hasHeightForWidth());
        includeButton->setSizePolicy(sizePolicy8);

        inclusionButtonsLayout->addWidget(includeButton);

        deleteIncludeButton = new QPushButton(inclusionsTab);
        deleteIncludeButton->setObjectName("deleteIncludeButton");
        sizePolicy8.setHeightForWidth(deleteIncludeButton->sizePolicy().hasHeightForWidth());
        deleteIncludeButton->setSizePolicy(sizePolicy8);

        inclusionButtonsLayout->addWidget(deleteIncludeButton);

        inclusionButtonsBottomSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        inclusionButtonsLayout->addItem(inclusionButtonsBottomSpacer);


        inclusionRow->addLayout(inclusionButtonsLayout);

        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setObjectName("verticalLayout_8");
        label_10 = new QLabel(inclusionsTab);
        label_10->setObjectName("label_10");
        sizePolicy6.setHeightForWidth(label_10->sizePolicy().hasHeightForWidth());
        label_10->setSizePolicy(sizePolicy6);
        label_10->setMaximumSize(QSize(16777215, 20));

        verticalLayout_8->addWidget(label_10);

        kcfg_IncludeNormalWindows = new QCheckBox(inclusionsTab);
        kcfg_IncludeNormalWindows->setObjectName("kcfg_IncludeNormalWindows");
        kcfg_IncludeNormalWindows->setChecked(true);

        verticalLayout_8->addWidget(kcfg_IncludeNormalWindows);

        kcfg_IncludeDialogs = new QCheckBox(inclusionsTab);
        kcfg_IncludeDialogs->setObjectName("kcfg_IncludeDialogs");
        kcfg_IncludeDialogs->setChecked(true);

        verticalLayout_8->addWidget(kcfg_IncludeDialogs);

        InclusionList = new QListWidget(inclusionsTab);
        InclusionList->setObjectName("InclusionList");
        QSizePolicy sizePolicy9(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy9.setHorizontalStretch(1);
        sizePolicy9.setVerticalStretch(1);
        sizePolicy9.setHeightForWidth(InclusionList->sizePolicy().hasHeightForWidth());
        InclusionList->setSizePolicy(sizePolicy9);
        InclusionList->setEditTriggers(QAbstractItemView::EditTrigger::NoEditTriggers);
        InclusionList->setProperty("showDropIndicator", QVariant(false));

        verticalLayout_8->addWidget(InclusionList);


        inclusionRow->addLayout(verticalLayout_8);


        inclusionsExclusionsColumn->addLayout(inclusionRow);

        exclusionRow = new QHBoxLayout();
        exclusionRow->setObjectName("exclusionRow");
        exclusionButtonsLayout = new QVBoxLayout();
        exclusionButtonsLayout->setObjectName("exclusionButtonsLayout");
        exclusionButtonsTopSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        exclusionButtonsLayout->addItem(exclusionButtonsTopSpacer);

        excludeButton = new QPushButton(inclusionsTab);
        excludeButton->setObjectName("excludeButton");
        sizePolicy8.setHeightForWidth(excludeButton->sizePolicy().hasHeightForWidth());
        excludeButton->setSizePolicy(sizePolicy8);

        exclusionButtonsLayout->addWidget(excludeButton);

        deleteExcludeButton = new QPushButton(inclusionsTab);
        deleteExcludeButton->setObjectName("deleteExcludeButton");
        sizePolicy8.setHeightForWidth(deleteExcludeButton->sizePolicy().hasHeightForWidth());
        deleteExcludeButton->setSizePolicy(sizePolicy8);

        exclusionButtonsLayout->addWidget(deleteExcludeButton);

        exclusionButtonsBottomSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        exclusionButtonsLayout->addItem(exclusionButtonsBottomSpacer);


        exclusionRow->addLayout(exclusionButtonsLayout);

        verticalLayout_9 = new QVBoxLayout();
        verticalLayout_9->setObjectName("verticalLayout_9");
        label_11 = new QLabel(inclusionsTab);
        label_11->setObjectName("label_11");
        label_11->setMaximumSize(QSize(16777215, 20));

        verticalLayout_9->addWidget(label_11);

        ExclusionList = new QListWidget(inclusionsTab);
        ExclusionList->setObjectName("ExclusionList");
        sizePolicy9.setHeightForWidth(ExclusionList->sizePolicy().hasHeightForWidth());
        ExclusionList->setSizePolicy(sizePolicy9);
        ExclusionList->setEditTriggers(QAbstractItemView::EditTrigger::NoEditTriggers);
        ExclusionList->setProperty("showDropIndicator", QVariant(false));

        verticalLayout_9->addWidget(ExclusionList);


        exclusionRow->addLayout(verticalLayout_9);


        inclusionsExclusionsColumn->addLayout(exclusionRow);

        widget = new QWidget(inclusionsTab);
        widget->setObjectName("widget");
        sizePolicy6.setHeightForWidth(widget->sizePolicy().hasHeightForWidth());
        widget->setSizePolicy(sizePolicy6);
        verticalLayout_5 = new QVBoxLayout(widget);
        verticalLayout_5->setSpacing(5);
        verticalLayout_5->setObjectName("verticalLayout_5");
        verticalLayout_5->setContentsMargins(0, 0, 0, 0);

        inclusionsExclusionsColumn->addWidget(widget);


        inclusionsMainLayout->addLayout(inclusionsExclusionsColumn);

        tabWidget->addTab(inclusionsTab, QString());

        verticalLayout_4->addWidget(tabWidget);


        retranslateUi(Form);

        tabWidget->setCurrentIndex(0);
        kcfg_ActiveOutlinePalette->setCurrentIndex(12);
        kcfg_InactiveOutlinePalette->setCurrentIndex(12);
        kcfg_ActiveSecondOutlinePalette->setCurrentIndex(12);
        kcfg_InactiveSecondOutlinePalette->setCurrentIndex(12);
        kcfg_ActiveOuterOutlinePalette->setCurrentIndex(12);
        kcfg_InactiveOuterOutlinePalette->setCurrentIndex(12);


        QMetaObject::connectSlotsByName(Form);
    } // setupUi

    void retranslateUi(QWidget *Form)
    {
        Form->setWindowTitle(tr2i18n("Rounded Corners (formerly ShapeCorners)", nullptr));
        AnimationCheckbox->setText(tr2i18n("Animate transition between active and inactive states with duration:", nullptr));
        kcfg_AnimationDuration->setSuffix(tr2i18n("ms", nullptr));
        activeBox->setTitle(tr2i18n("Active Window", nullptr));
        label_6->setText(tr2i18n("Corner Roundness Radius", nullptr));
        inactiveBox->setTitle(tr2i18n("Inactive Window", nullptr));
        label_2->setText(tr2i18n("Corner Roundness Radius", nullptr));
        kcfg_UseSquircleShape->setText(tr2i18n("Use squircle corner shape", nullptr));
        squirclenessLabel->setText(tr2i18n("Squircleness", nullptr));
        kcfg_DisableRoundTile->setText(tr2i18n("Disable Roundness on Tile", nullptr));
        kcfg_DisableRoundMaximize->setText(tr2i18n("Disable Roundness on Maximize", nullptr));
        kcfg_DisableRoundFullScreen->setText(tr2i18n("Disable Roundness on FullScreen", nullptr));
#if QT_CONFIG(tooltip)
        kcfg_MarkWindowsTranslucent->setToolTip(tr2i18n("Reports rounded windows to KWin as translucent, so it repaints what is behind them. Unchecking this lowers GPU usage, but stale pixels may appear at the corners.", nullptr));
#endif // QT_CONFIG(tooltip)
        kcfg_MarkWindowsTranslucent->setText(tr2i18n("Mark Rounded Windows as Translucent (uncheck to lower GPU usage)", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(roundnessTab), tr2i18n("Roundness", nullptr));
        kcfg_UseNativeDecorationShadows->setText(tr2i18n("Use Native Decoration Shadows", nullptr));
        UseCustomShadows->setText(tr2i18n("Use Custom Shadows", nullptr));
        activeShadowGroupBox->setTitle(tr2i18n("Active Shadow", nullptr));
        inactiveShadowSizeLabel_2->setText(tr2i18n("Shadow Size*", nullptr));
        label_9->setText(tr2i18n("Initial Transparency", nullptr));
        kcfg_ActiveShadowUsePalette->setText(tr2i18n("&Use Decoration Color", nullptr));
        kcfg_ActiveShadowPalette->setItemText(0, tr2i18n("WindowText", nullptr));
        kcfg_ActiveShadowPalette->setItemText(1, tr2i18n("Button", nullptr));
        kcfg_ActiveShadowPalette->setItemText(2, tr2i18n("Light", nullptr));
        kcfg_ActiveShadowPalette->setItemText(3, tr2i18n("Midlight", nullptr));
        kcfg_ActiveShadowPalette->setItemText(4, tr2i18n("Dark", nullptr));
        kcfg_ActiveShadowPalette->setItemText(5, tr2i18n("Mid", nullptr));
        kcfg_ActiveShadowPalette->setItemText(6, tr2i18n("Text", nullptr));
        kcfg_ActiveShadowPalette->setItemText(7, tr2i18n("BrightText", nullptr));
        kcfg_ActiveShadowPalette->setItemText(8, tr2i18n("ButtonText", nullptr));
        kcfg_ActiveShadowPalette->setItemText(9, tr2i18n("Base", nullptr));
        kcfg_ActiveShadowPalette->setItemText(10, tr2i18n("Window", nullptr));
        kcfg_ActiveShadowPalette->setItemText(11, tr2i18n("Shadow", nullptr));
        kcfg_ActiveShadowPalette->setItemText(12, tr2i18n("Highlight", nullptr));
        kcfg_ActiveShadowPalette->setItemText(13, tr2i18n("HighlightedText", nullptr));
        kcfg_ActiveShadowPalette->setItemText(14, tr2i18n("Link", nullptr));
        kcfg_ActiveShadowPalette->setItemText(15, tr2i18n("LinkVisited", nullptr));
        kcfg_ActiveShadowPalette->setItemText(16, tr2i18n("AlternateBase", nullptr));
        kcfg_ActiveShadowPalette->setItemText(17, tr2i18n("NoRole", nullptr));
        kcfg_ActiveShadowPalette->setItemText(18, tr2i18n("ToolTipBase", nullptr));
        kcfg_ActiveShadowPalette->setItemText(19, tr2i18n("ToolTipText", nullptr));
        kcfg_ActiveShadowPalette->setItemText(20, tr2i18n("PlaceholderText", nullptr));

        kcfg_ActiveShadowPalette->setCurrentText(tr2i18n("WindowText", nullptr));
        kcfg_ActiveShadowUseCustom->setText(tr2i18n("Use Custom Co&lor", nullptr));
        inactiveShadowGroupBox->setTitle(tr2i18n("Inactive Shadow", nullptr));
        inactiveShadowSizeLabel->setText(tr2i18n("Shadow Size*", nullptr));
        label_5->setText(tr2i18n("Initial Transparency", nullptr));
        kcfg_InactiveShadowUsePalette->setText(tr2i18n("Use Decoration Color", nullptr));
        kcfg_InactiveShadowPalette->setItemText(0, tr2i18n("WindowText", nullptr));
        kcfg_InactiveShadowPalette->setItemText(1, tr2i18n("Button", nullptr));
        kcfg_InactiveShadowPalette->setItemText(2, tr2i18n("Light", nullptr));
        kcfg_InactiveShadowPalette->setItemText(3, tr2i18n("Midlight", nullptr));
        kcfg_InactiveShadowPalette->setItemText(4, tr2i18n("Dark", nullptr));
        kcfg_InactiveShadowPalette->setItemText(5, tr2i18n("Mid", nullptr));
        kcfg_InactiveShadowPalette->setItemText(6, tr2i18n("Text", nullptr));
        kcfg_InactiveShadowPalette->setItemText(7, tr2i18n("BrightText", nullptr));
        kcfg_InactiveShadowPalette->setItemText(8, tr2i18n("ButtonText", nullptr));
        kcfg_InactiveShadowPalette->setItemText(9, tr2i18n("Base", nullptr));
        kcfg_InactiveShadowPalette->setItemText(10, tr2i18n("Window", nullptr));
        kcfg_InactiveShadowPalette->setItemText(11, tr2i18n("Shadow", nullptr));
        kcfg_InactiveShadowPalette->setItemText(12, tr2i18n("Highlight", nullptr));
        kcfg_InactiveShadowPalette->setItemText(13, tr2i18n("HighlightedText", nullptr));
        kcfg_InactiveShadowPalette->setItemText(14, tr2i18n("Link", nullptr));
        kcfg_InactiveShadowPalette->setItemText(15, tr2i18n("LinkVisited", nullptr));
        kcfg_InactiveShadowPalette->setItemText(16, tr2i18n("AlternateBase", nullptr));
        kcfg_InactiveShadowPalette->setItemText(17, tr2i18n("NoRole", nullptr));
        kcfg_InactiveShadowPalette->setItemText(18, tr2i18n("ToolTipBase", nullptr));
        kcfg_InactiveShadowPalette->setItemText(19, tr2i18n("ToolTipText", nullptr));
        kcfg_InactiveShadowPalette->setItemText(20, tr2i18n("PlaceholderText", nullptr));

        kcfg_InactiveShadowPalette->setCurrentText(tr2i18n("WindowText", nullptr));
        kcfg_InactiveShadowUseCustom->setText(tr2i18n("Use Custom Color", nullptr));
        label_16->setText(tr2i18n("* Limited by the decoration expanded geometry", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(shadowsTab), tr2i18n("Shadows", nullptr));
        kcfg_DisableOutlineFullScreen->setText(tr2i18n("Disable Outline on FullScreen", nullptr));
        kcfg_DisableOutlineTile->setText(tr2i18n("Disable Outline on Tile", nullptr));
        kcfg_DisableOutlineMaximize->setText(tr2i18n("Disable Outline on Maximize", nullptr));
        primaryOutline->setTitle(tr2i18n("Primar&y Outline", nullptr));
        groupBox->setTitle(tr2i18n("Active Window", nullptr));
        label_7->setText(tr2i18n("Outline Thickness", nullptr));
        label_8->setText(tr2i18n("Outline Transparency", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(0, tr2i18n("WindowText", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(1, tr2i18n("Button", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(2, tr2i18n("Light", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(3, tr2i18n("Midlight", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(4, tr2i18n("Dark", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(5, tr2i18n("Mid", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(6, tr2i18n("Text", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(7, tr2i18n("BrightText", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(8, tr2i18n("ButtonText", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(9, tr2i18n("Base", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(10, tr2i18n("Window", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(11, tr2i18n("Shadow", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(12, tr2i18n("Highlight", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(13, tr2i18n("HighlightedText", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(14, tr2i18n("Link", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(15, tr2i18n("LinkVisited", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(16, tr2i18n("AlternateBase", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(17, tr2i18n("NoRole", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(18, tr2i18n("ToolTipBase", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(19, tr2i18n("ToolTipText", nullptr));
        kcfg_ActiveOutlinePalette->setItemText(20, tr2i18n("PlaceholderText", nullptr));

        kcfg_ActiveOutlinePalette->setCurrentText(tr2i18n("Highlight", nullptr));
        kcfg_ActiveOutlineUsePalette->setText(tr2i18n("&Use Decoration Color", nullptr));
        kcfg_OutlineIsGradient->setText(tr2i18n("&Gradient", nullptr));
        label_OutlineColor2->setText(tr2i18n("Second Color", nullptr));
        label_OutlineAngle->setText(tr2i18n("Gradient Angle", nullptr));
        kcfg_OutlineGradientAngle->setSuffix(tr2i18n("\302\260", nullptr));
        kcfg_ActiveOutlineUseCustom->setText(tr2i18n("Use Custom Co&lor", nullptr));
        groupBox_2->setTitle(tr2i18n("Inactive Window", nullptr));
        label_3->setText(tr2i18n("Outline Thickness", nullptr));
        label_4->setText(tr2i18n("Outline Transparency", nullptr));
        kcfg_InactiveOutlineUsePalette->setText(tr2i18n("Use Decoration Color", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(0, tr2i18n("WindowText", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(1, tr2i18n("Button", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(2, tr2i18n("Light", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(3, tr2i18n("Midlight", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(4, tr2i18n("Dark", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(5, tr2i18n("Mid", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(6, tr2i18n("Text", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(7, tr2i18n("BrightText", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(8, tr2i18n("ButtonText", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(9, tr2i18n("Base", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(10, tr2i18n("Window", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(11, tr2i18n("Shadow", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(12, tr2i18n("Highlight", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(13, tr2i18n("HighlightedText", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(14, tr2i18n("Link", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(15, tr2i18n("LinkVisited", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(16, tr2i18n("AlternateBase", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(17, tr2i18n("NoRole", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(18, tr2i18n("ToolTipBase", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(19, tr2i18n("ToolTipText", nullptr));
        kcfg_InactiveOutlinePalette->setItemText(20, tr2i18n("PlaceholderText", nullptr));

        kcfg_InactiveOutlinePalette->setCurrentText(tr2i18n("Highlight", nullptr));
        kcfg_InactiveOutlineUseCustom->setText(tr2i18n("Use Custom Color", nullptr));
        kcfg_InactiveOutlineIsGradient->setText(tr2i18n("&Gradient", nullptr));
        label_InactiveOutlineColor2->setText(tr2i18n("Second Color", nullptr));
        label_InactiveOutlineAngle->setText(tr2i18n("Gradient Angle", nullptr));
        kcfg_InactiveOutlineGradientAngle->setSuffix(tr2i18n("\302\260", nullptr));
        secondaryOutline->setTitle(tr2i18n("Secondary Outline", nullptr));
        groupBox_6->setTitle(tr2i18n("Active Window", nullptr));
        label_14->setText(tr2i18n("Outline Thickness", nullptr));
        label_15->setText(tr2i18n("Outline Transparency", nullptr));
        kcfg_ActiveSecondOutlineUsePalette->setText(tr2i18n("&Use Decoration Color", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(0, tr2i18n("WindowText", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(1, tr2i18n("Button", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(2, tr2i18n("Light", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(3, tr2i18n("Midlight", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(4, tr2i18n("Dark", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(5, tr2i18n("Mid", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(6, tr2i18n("Text", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(7, tr2i18n("BrightText", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(8, tr2i18n("ButtonText", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(9, tr2i18n("Base", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(10, tr2i18n("Window", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(11, tr2i18n("Shadow", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(12, tr2i18n("Highlight", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(13, tr2i18n("HighlightedText", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(14, tr2i18n("Link", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(15, tr2i18n("LinkVisited", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(16, tr2i18n("AlternateBase", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(17, tr2i18n("NoRole", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(18, tr2i18n("ToolTipBase", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(19, tr2i18n("ToolTipText", nullptr));
        kcfg_ActiveSecondOutlinePalette->setItemText(20, tr2i18n("PlaceholderText", nullptr));

        kcfg_ActiveSecondOutlinePalette->setCurrentText(tr2i18n("Highlight", nullptr));
        kcfg_ActiveSecondOutlineUseCustom->setText(tr2i18n("Use Custom Co&lor", nullptr));
        kcfg_SecondOutlineIsGradient->setText(tr2i18n("&Gradient", nullptr));
        label_SecondOutlineColor2->setText(tr2i18n("Second Color", nullptr));
        label_SecondOutlineAngle->setText(tr2i18n("Gradient Angle", nullptr));
        kcfg_SecondOutlineGradientAngle->setSuffix(tr2i18n("\302\260", nullptr));
        groupBox_5->setTitle(tr2i18n("Inactive Window", nullptr));
        label_12->setText(tr2i18n("Outline Thickness", nullptr));
        label_13->setText(tr2i18n("Outline Transparency", nullptr));
        kcfg_InactiveSecondOutlineUsePalette->setText(tr2i18n("Use Decoration Color", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(0, tr2i18n("WindowText", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(1, tr2i18n("Button", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(2, tr2i18n("Light", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(3, tr2i18n("Midlight", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(4, tr2i18n("Dark", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(5, tr2i18n("Mid", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(6, tr2i18n("Text", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(7, tr2i18n("BrightText", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(8, tr2i18n("ButtonText", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(9, tr2i18n("Base", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(10, tr2i18n("Window", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(11, tr2i18n("Shadow", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(12, tr2i18n("Highlight", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(13, tr2i18n("HighlightedText", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(14, tr2i18n("Link", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(15, tr2i18n("LinkVisited", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(16, tr2i18n("AlternateBase", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(17, tr2i18n("NoRole", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(18, tr2i18n("ToolTipBase", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(19, tr2i18n("ToolTipText", nullptr));
        kcfg_InactiveSecondOutlinePalette->setItemText(20, tr2i18n("PlaceholderText", nullptr));

        kcfg_InactiveSecondOutlinePalette->setCurrentText(tr2i18n("Highlight", nullptr));
        kcfg_InactiveSecondOutlineUseCustom->setText(tr2i18n("Use Custom Color", nullptr));
        kcfg_InactiveSecondOutlineIsGradient->setText(tr2i18n("&Gradient", nullptr));
        label_InactiveSecondOutlineColor2->setText(tr2i18n("Second Color", nullptr));
        label_InactiveSecondOutlineAngle->setText(tr2i18n("Gradient Angle", nullptr));
        kcfg_InactiveSecondOutlineGradientAngle->setSuffix(tr2i18n("\302\260", nullptr));
        outerOutline->setTitle(tr2i18n("Outer Outline (Only if the decoration provides expanded geometry)", nullptr));
        groupBox_7->setTitle(tr2i18n("Active Window", nullptr));
        label_18->setText(tr2i18n("Outline Thickness", nullptr));
        label_17->setText(tr2i18n("Outline Transparency", nullptr));
        kcfg_ActiveOuterOutlineUsePalette->setText(tr2i18n("&Use Decoration Color", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(0, tr2i18n("WindowText", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(1, tr2i18n("Button", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(2, tr2i18n("Light", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(3, tr2i18n("Midlight", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(4, tr2i18n("Dark", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(5, tr2i18n("Mid", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(6, tr2i18n("Text", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(7, tr2i18n("BrightText", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(8, tr2i18n("ButtonText", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(9, tr2i18n("Base", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(10, tr2i18n("Window", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(11, tr2i18n("Shadow", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(12, tr2i18n("Highlight", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(13, tr2i18n("HighlightedText", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(14, tr2i18n("Link", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(15, tr2i18n("LinkVisited", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(16, tr2i18n("AlternateBase", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(17, tr2i18n("NoRole", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(18, tr2i18n("ToolTipBase", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(19, tr2i18n("ToolTipText", nullptr));
        kcfg_ActiveOuterOutlinePalette->setItemText(20, tr2i18n("PlaceholderText", nullptr));

        kcfg_ActiveOuterOutlinePalette->setCurrentText(tr2i18n("Highlight", nullptr));
        kcfg_ActiveOuterOutlineUseCustom->setText(tr2i18n("Use Custom Co&lor", nullptr));
        kcfg_OuterOutlineIsGradient->setText(tr2i18n("&Gradient", nullptr));
        label_OuterOutlineColor2->setText(tr2i18n("Second Color", nullptr));
        label_OuterOutlineAngle->setText(tr2i18n("Gradient Angle", nullptr));
        kcfg_OuterOutlineGradientAngle->setSuffix(tr2i18n("\302\260", nullptr));
        groupBox_8->setTitle(tr2i18n("Inactive Window", nullptr));
        label_19->setText(tr2i18n("Outline Thickness", nullptr));
        label_20->setText(tr2i18n("Outline Transparency", nullptr));
        kcfg_InactiveOuterOutlineUsePalette->setText(tr2i18n("Use Decoration Color", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(0, tr2i18n("WindowText", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(1, tr2i18n("Button", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(2, tr2i18n("Light", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(3, tr2i18n("Midlight", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(4, tr2i18n("Dark", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(5, tr2i18n("Mid", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(6, tr2i18n("Text", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(7, tr2i18n("BrightText", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(8, tr2i18n("ButtonText", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(9, tr2i18n("Base", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(10, tr2i18n("Window", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(11, tr2i18n("Shadow", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(12, tr2i18n("Highlight", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(13, tr2i18n("HighlightedText", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(14, tr2i18n("Link", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(15, tr2i18n("LinkVisited", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(16, tr2i18n("AlternateBase", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(17, tr2i18n("NoRole", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(18, tr2i18n("ToolTipBase", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(19, tr2i18n("ToolTipText", nullptr));
        kcfg_InactiveOuterOutlinePalette->setItemText(20, tr2i18n("PlaceholderText", nullptr));

        kcfg_InactiveOuterOutlinePalette->setCurrentText(tr2i18n("Highlight", nullptr));
        kcfg_InactiveOuterOutlineUseCustom->setText(tr2i18n("Use Custom Color", nullptr));
        kcfg_InactiveOuterOutlineIsGradient->setText(tr2i18n("&Gradient", nullptr));
        label_InactiveOuterOutlineColor2->setText(tr2i18n("Second Color", nullptr));
        label_InactiveOuterOutlineAngle->setText(tr2i18n("Gradient Angle", nullptr));
        kcfg_InactiveOuterOutlineGradientAngle->setSuffix(tr2i18n("\302\260", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(outlineTab), tr2i18n("Outlines", nullptr));
        label->setText(tr2i18n("List of Current Open Windows:", nullptr));
        QTableWidgetItem *___qtablewidgetitem = currentWindowList->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(tr2i18n("Class 1", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = currentWindowList->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(tr2i18n("Class 2", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = currentWindowList->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(tr2i18n("Caption", nullptr));
        refreshButton->setText(tr2i18n("Refresh", nullptr));
        includeButton->setText(tr2i18n("Include >", nullptr));
        deleteIncludeButton->setText(tr2i18n("<", nullptr));
        label_10->setText(tr2i18n("Included Windows:", nullptr));
        kcfg_IncludeNormalWindows->setText(tr2i18n("Include all normal windows", nullptr));
        kcfg_IncludeDialogs->setText(tr2i18n("Include all dialogs", nullptr));
        excludeButton->setText(tr2i18n("Exclude >", nullptr));
        deleteExcludeButton->setText(tr2i18n("<", nullptr));
        label_11->setText(tr2i18n("Excluded Windows:", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(inclusionsTab), tr2i18n("Inclusions && Exclusions", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Form: public Ui_Form {};
} // namespace Ui

QT_END_NAMESPACE

#endif // KCM_H

