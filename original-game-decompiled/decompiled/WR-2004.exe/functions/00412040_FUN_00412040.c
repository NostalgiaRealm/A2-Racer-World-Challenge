
/* ==== FUN_00412040 @ 00412040 ==== 
 * signature: undefined FUN_00412040(void)
 * body: 00412040-00412131
 */

void __thiscall FUN_00412040(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 0x60 + *(int *)(param_2 + 0x1c) * 4);
  switch(*(int *)(param_2 + 0x1c)) {
  case 1:
  case 4:
    iVar3 = FUN_00552c91(uVar4,0,&CDaviCameraProperty::RTTI_Type_Descriptor,
                         &CAppCameraPropertyStaticCam::RTTI_Type_Descriptor,0);
    if (iVar3 == 0) goto switchD_0041205f_default;
    break;
  case 2:
    iVar3 = FUN_00552c91(uVar4,0,&CDaviCameraProperty::RTTI_Type_Descriptor,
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
    goto switchD_0041205f_default;
  case 3:
    iVar3 = FUN_00552c91(uVar4,0,&CDaviCameraProperty::RTTI_Type_Descriptor,
                         &CAppCameraPropertyFollowVehicle::RTTI_Type_Descriptor,0);
    if (iVar3 == 0) goto switchD_0041205f_default;
    *(bool *)(iVar3 + 0x80) = *(char *)(param_2 + 0x18) == '\0';
    break;
  default:
    goto switchD_0041205f_default;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  uVar2 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar3 + 0x24) = uVar1;
  *(undefined4 *)(iVar3 + 0x28) = uVar2;
switchD_0041205f_default:
  uVar4 = FUN_00552c91(uVar4,0,&CDaviCameraProperty::RTTI_Type_Descriptor,
                       &CDaviCameraPropertyDynamic::RTTI_Type_Descriptor,0);
  FUN_0054aa00(uVar4);
  return;
}


