
/* ==== FUN_004121c0 @ 004121c0 ==== 
 * signature: undefined FUN_004121c0(void)
 * body: 004121c0-004122d5
 */

void __thiscall FUN_004121c0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 0x60 + *(int *)(param_2 + 0x1c) * 4);
  switch(*(int *)(param_2 + 0x1c)) {
  case 1:
    iVar3 = FUN_005587e1(uVar4,0,&CDaviCameraProperty::RTTI_Type_Descriptor,
                         &CAppCameraPropertyStaticCam::RTTI_Type_Descriptor,0);
    break;
  case 2:
    iVar3 = FUN_005587e1(uVar4,0,&CDaviCameraProperty::RTTI_Type_Descriptor,
                         &CAppCameraPropertyStaticCam::RTTI_Type_Descriptor,0);
    if (iVar3 != 0) {
      uVar1 = *(undefined4 *)(param_2 + 0x10);
      uVar2 = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(param_2 + 0xc);
      *(undefined1 *)(iVar3 + 0x2c) = 1;
      *(undefined4 *)(iVar3 + 0x24) = uVar1;
      *(undefined4 *)(iVar3 + 0x28) = uVar2;
      *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(param_2 + 8);
    }
    goto switchD_004121df_default;
  case 3:
    iVar3 = FUN_005587e1(uVar4,0,&CDaviCameraProperty::RTTI_Type_Descriptor,
                         &CAppCameraPropertyFollowVehicle::RTTI_Type_Descriptor,0);
    if (iVar3 == 0) goto switchD_004121df_default;
    *(bool *)(iVar3 + 0x80) = *(char *)(param_2 + 0x18) == '\0';
    goto LAB_0041229a;
  case 4:
    iVar3 = FUN_005587e1(uVar4,0,&CDaviCameraProperty::RTTI_Type_Descriptor,
                         &CAppCameraPropertyStaticCam::RTTI_Type_Descriptor,0);
    break;
  default:
    goto switchD_004121df_default;
  }
  if (iVar3 != 0) {
LAB_0041229a:
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(iVar3 + 0x24) = uVar1;
    *(undefined4 *)(iVar3 + 0x28) = uVar2;
  }
switchD_004121df_default:
  uVar4 = FUN_005587e1(uVar4,0,&CDaviCameraProperty::RTTI_Type_Descriptor,
                       &CDaviCameraPropertyDynamic::RTTI_Type_Descriptor,0);
  FUN_00550250(uVar4);
  return;
}


