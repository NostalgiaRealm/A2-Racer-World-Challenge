
/* ==== FUN_00514af0 @ 00514af0 ==== 
 * signature: undefined FUN_00514af0(void)
 * body: 00514af0-00514c7f
 */

void __thiscall FUN_00514af0(int param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float10 extraout_ST0;
  int *local_24;
  int local_20;
  
  iVar4 = *(int *)(param_1 + 0xac);
  if (((iVar4 == 4) || (iVar4 == 8)) || (iVar4 == 0x10)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  uVar5 = 0xffffffff;
  if (bVar2) {
    local_24 = (int *)(*(int *)(param_2 + 0xc) + 0x80);
    uVar5 = 1;
  }
  else {
    local_24 = (int *)(*(int *)(param_2 + 0xc) + 0x78);
  }
  local_20 = 0;
  if ((short)local_24[1] != 0) {
    do {
      iVar4 = *(int *)(*local_24 + local_20 * 4);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + 8);
      }
      uVar1 = *(undefined4 *)(*(int *)(iVar4 + 0xa0) + 8);
      iVar3 = __ftol();
      if (extraout_ST0 < (float10)iVar3) {
        if (uVar5 == 0xffffffff) {
          iVar4 = FUN_005587e1(iVar4,0,&CVehicleDriver::RTTI_Type_Descriptor,
                               &CAppHumanVehicleDriver::RTTI_Type_Descriptor,0);
          uVar5 = (uint)(iVar4 != 0);
        }
        FUN_00514800(param_2);
        FUN_00514c80(uVar1,uVar5 == 1,param_2);
      }
      local_20 = local_20 + 1;
    } while (local_20 < (int)(uint)*(ushort *)(local_24 + 1));
  }
  return;
}


