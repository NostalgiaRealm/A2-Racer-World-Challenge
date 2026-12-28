
/* ==== FUN_0046d0d0 @ 0046d0d0 ==== 
 * signature: undefined FUN_0046d0d0(void)
 * body: 0046d0d0-0046d295
 */

void FUN_0046d0d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_14 [4];
  float local_10;
  undefined1 local_c [4];
  int local_8;
  undefined4 local_4;
  
  FUN_00475cf0();
  local_10 = 0.0;
  uVar1 = FUN_004790e0(&param_1);
  FUN_00475eb0(uVar1);
  FUN_00475e70();
  uVar1 = FUN_00479110(&param_1);
  FUN_00479ef0(uVar1);
  FUN_00475e70();
  iVar2 = FUN_0047a140(local_8 + 6,local_4);
  iVar3 = param_1;
  if (0 < iVar2) {
    iVar3 = FUN_00479fc0(local_8 + 6,local_4,0);
  }
  iVar4 = iVar3;
  if (1 < iVar2) {
    iVar4 = FUN_00479fc0(local_8 + 6,local_4,1);
  }
  if (2 < iVar2) {
    param_1 = FUN_00479fc0(local_8 + 6,local_4,2);
    local_10 = (float)param_1 * 0.01;
  }
  FUN_00475e60(local_14);
  iVar2 = FUN_0048b790();
  iVar5 = thunk_FUN_00479a60(0x2c);
  if (iVar5 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = FUN_0045dcc0(local_c,iVar3,iVar4,local_10);
  }
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  uVar6 = (uint)*(ushort *)(iVar2 + 0x14);
  if ((uint)*(ushort *)(iVar2 + 0x16) < uVar6 + 1) {
    uVar8 = uVar6;
    if (uVar6 < 2) {
      uVar8 = 1;
    }
    uVar7 = uVar6 + uVar8;
    if ((uint)DAT_00631b00 < uVar6 + uVar8) {
      uVar7 = (uint)DAT_00631b00;
    }
    FUN_004749e0(uVar7);
  }
  if (*(int *)(iVar2 + 0x10) + (uint)*(ushort *)(iVar2 + 0x14) * 4 != 0) {
    FUN_004bf620(&param_1);
  }
  *(short *)(iVar2 + 0x14) = *(short *)(iVar2 + 0x14) + 1;
  if ((param_1 != 0) &&
     (iVar3 = *(int *)(param_1 + 4) + -1, *(int *)(param_1 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


