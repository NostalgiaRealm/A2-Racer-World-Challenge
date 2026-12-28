
/* ==== FUN_00433360 @ 00433360 ==== 
 * signature: undefined FUN_00433360(void)
 * body: 00433360-0043347c
 */

undefined4 * __thiscall
FUN_00433360(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 *param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00433770(param_2,param_4);
  *param_1 = &PTR_FUN_006154f0;
  FUN_00424ac0();
  *param_1 = &PTR_FUN_006154e0;
  if (param_5 == (undefined4 *)0x0) {
    param_5 = &local_10;
    local_8 = 0;
    local_c = 0;
    local_10 = 0;
    local_4 = 0x3f800000;
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x20] = param_3;
  param_1[0x1f] = 0;
  param_1[0x24] = 0;
  param_1[0x1e] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[7] = 0;
  _strncpy((char *)(param_1 + 0x21),(char *)(param_4 + 4),8);
  iVar1 = FUN_00423d90(0x1d8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00437ef0(param_1,param_5,param_6,*(undefined4 *)(param_4 + 0xc),
                         *(undefined4 *)(param_4 + 0x10));
  }
  param_1[0x26] = uVar2;
  param_1[0x27] = uVar2;
  param_1[0x28] = uVar2;
  if (*(int *)(param_4 + 0xc) == 0) {
    param_1[0x1e] = param_1[0x1e] & 0xffffff08 | 8;
  }
  else {
    param_1[0x1e] = param_1[0x1e] & 0xffffff10 | 0x10;
  }
  param_1[0x23] = *(undefined4 *)(param_4 + 0x14);
  FUN_0042c510(param_1);
  param_1[0x29] = *(undefined4 *)(param_4 + 0x50);
  return param_1;
}


