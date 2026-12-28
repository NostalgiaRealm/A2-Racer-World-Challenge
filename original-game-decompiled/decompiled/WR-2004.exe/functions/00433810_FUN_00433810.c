
/* ==== FUN_00433810 @ 00433810 ==== 
 * signature: undefined FUN_00433810(void)
 * body: 00433810-00433882
 */

void __fastcall FUN_00433810(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00609538;
  FUN_00429920(param_1,1);
  puVar2 = param_1 + 0x1b;
  iVar1 = 2;
  do {
    puVar2 = puVar2 + -0xc;
    FUN_00432390(puVar2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = &PTR_FUN_00609514;
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != param_1 + 3) {
    if (puVar2 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(puVar2);
    }
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = &PTR_FUN_006090d4;
    return;
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = &PTR_FUN_006090d4;
  return;
}


