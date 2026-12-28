
/* ==== FUN_0050fd90 @ 0050fd90 ==== 
 * signature: undefined FUN_0050fd90(void)
 * body: 0050fd90-0050ff17
 */

void __thiscall FUN_0050fd90(int param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_EDX;
  int iVar5;
  uint uVar6;
  float10 extraout_ST0;
  int local_20;
  
  iVar5 = *(int *)(param_1 + 0xac);
  if (((iVar5 == 4) || (iVar5 == 8)) || (iVar5 == 0x10)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  uVar6 = 0xffffffff;
  if (bVar2) {
    piVar3 = (int *)(*(int *)(param_2 + 0xc) + 0x80);
    uVar6 = 1;
  }
  else {
    piVar3 = (int *)(*(int *)(param_2 + 0xc) + 0x78);
  }
  local_20 = 0;
  if ((short)piVar3[1] != 0) {
    do {
      iVar5 = *(int *)(*piVar3 + local_20 * 4);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar5 + 8);
      }
      uVar1 = *(undefined4 *)(*(int *)(iVar5 + 0xa0) + 8);
      iVar4 = __ftol();
      if (extraout_ST0 < (float10)iVar4) {
        if (uVar6 == 0xffffffff) {
          iVar5 = FUN_00552c91(iVar5,0,&CVehicleDriver::RTTI_Type_Descriptor,
                               &CAppHumanVehicleDriver::RTTI_Type_Descriptor,0);
          uVar6 = (uint)(iVar5 != 0);
        }
        FUN_0050fab0(param_2);
        FUN_0050ff20(uVar1,uVar6 == 1,extraout_EDX);
      }
      local_20 = local_20 + 1;
    } while (local_20 < (int)(uint)*(ushort *)(piVar3 + 1));
  }
  return;
}


