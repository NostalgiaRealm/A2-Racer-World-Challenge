
/* ==== FUN_0056a760 @ 0056a760 ==== 
 * signature: undefined FUN_0056a760(void)
 * body: 0056a760-0056a7cc
 */

void __fastcall FUN_0056a760(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061e274;
  iVar2 = param_1[5];
  while (iVar2 != -1) {
    uVar1 = *(undefined4 *)(param_1[3] + param_1[5] * 4);
    iVar2 = param_1[5] + 1;
    param_1[5] = iVar2;
    if (iVar2 == param_1[4]) {
      param_1[5] = 0;
    }
    if (param_1[5] == param_1[6]) {
      param_1[5] = 0xffffffff;
      param_1[6] = 0;
    }
    FUN_0047bc80(uVar1);
    iVar2 = param_1[5];
  }
  FUN_00423dd0(param_1[3]);
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  return;
}


