
/* ==== FUN_00433c20 @ 00433c20 ==== 
 * signature: undefined FUN_00433c20(void)
 * body: 00433c20-00433cbc
 */

undefined4 * __thiscall FUN_00433c20(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_006095cc;
  param_1[0x1e] = &PTR_FUN_006095c4;
  if (param_1[0x1f] != 0) {
    FUN_00431b30(param_1 + 0x1e);
  }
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
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = &PTR_FUN_006090d4;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


