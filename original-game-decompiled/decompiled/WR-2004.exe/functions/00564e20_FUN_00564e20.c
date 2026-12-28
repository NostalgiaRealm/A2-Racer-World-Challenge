
/* ==== FUN_00564e20 @ 00564e20 ==== 
 * signature: undefined FUN_00564e20(void)
 * body: 00564e20-00564e8c
 */

void __fastcall FUN_00564e20(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[5];
  *param_1 = &PTR_FUN_00612354;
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
    FUN_00479b20(uVar1);
    iVar2 = param_1[5];
  }
  thunk_FUN_00479b20(param_1[3]);
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  return;
}


