
/* ==== FUN_0051dada @ 0051dada ==== 
 * signature: undefined FUN_0051dada(void)
 * body: 0051dada-0051dc6b
 */

void FUN_0051dada(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_44;
  int local_2c;
  uint local_28;
  undefined4 local_1c [6];
  
  FUN_00534e80();
  local_1c[0] = 3;
  local_1c[1] = 4;
  local_1c[2] = 5;
  local_1c[3] = 6;
  local_1c[4] = 7;
  local_1c[5] = 8;
  local_28 = param_4;
  for (local_2c = 0; local_2c < param_1; local_2c = local_2c + 1) {
    iVar1 = FUN_00537cd0();
    uVar2 = FUN_00534d90(0,iVar1 + -1);
    piVar3 = (int *)FUN_00538160(uVar2);
    iVar1 = *piVar3;
    FUN_004ddb20(uVar2,1);
    iVar4 = thunk_FUN_00479a60(0x44);
    if (iVar4 == 0) {
      local_44 = 0;
    }
    else {
      local_44 = FUN_00505f10();
    }
    FUN_00536d40(local_1c[local_2c]);
    FUN_00534c00(iVar1);
    FUN_00537810(0);
    FUN_00534ae0(0);
    FUN_00535000(1);
    FUN_00535020(0);
    FUN_00534de0(local_2c);
    FUN_00534e00(0);
    FUN_00534e20(0);
    FUN_00534e40(0);
    FUN_00535a60(0);
    if (param_3 == iVar1) {
      local_28 = local_28 + 1 & 0x80000003;
      if ((int)local_28 < 0) {
        local_28 = (local_28 - 1 | 0xfffffffc) + 1;
      }
      FUN_00537fa0(local_28);
    }
    else {
      FUN_00537fa0(0);
    }
    FUN_00534e60(local_44);
  }
  return;
}


