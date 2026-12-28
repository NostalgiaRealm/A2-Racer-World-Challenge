
/* ==== FUN_0052275b @ 0052275b ==== 
 * signature: undefined FUN_0052275b(void)
 * body: 0052275b-005228ec
 */

void FUN_0052275b(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_44;
  int local_2c;
  uint local_28;
  undefined4 local_1c [6];
  
  FUN_00539c50();
  local_1c[0] = 3;
  local_1c[1] = 4;
  local_1c[2] = 5;
  local_1c[3] = 6;
  local_1c[4] = 7;
  local_1c[5] = 8;
  local_28 = param_4;
  for (local_2c = 0; local_2c < param_1; local_2c = local_2c + 1) {
    iVar1 = FUN_0053d350();
    uVar2 = FUN_00539a80(0,iVar1 + -1);
    piVar3 = (int *)FUN_0053d3f0(uVar2);
    iVar1 = *piVar3;
    FUN_0047b740(uVar2,1);
    iVar4 = FUN_00423d90(0x44);
    if (iVar4 == 0) {
      local_44 = 0;
    }
    else {
      local_44 = FUN_0050ab30();
    }
    FUN_00539ad0(local_1c[local_2c]);
    FUN_00539af0(iVar1);
    FUN_00539b30(0);
    FUN_00539890(0);
    FUN_00539b50(1);
    FUN_00539b70(0);
    FUN_00539b90(local_2c);
    FUN_00539bb0(0);
    FUN_00539bd0(0);
    FUN_00539bf0(0);
    FUN_00539c10(0);
    if (param_3 == iVar1) {
      local_28 = local_28 + 1 & 0x80000003;
      if ((int)local_28 < 0) {
        local_28 = (local_28 - 1 | 0xfffffffc) + 1;
      }
      FUN_00539b10(local_28);
    }
    else {
      FUN_00539b10(0);
    }
    FUN_00539c30(local_44);
  }
  return;
}


