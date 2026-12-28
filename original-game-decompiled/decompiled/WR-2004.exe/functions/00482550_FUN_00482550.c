
/* ==== FUN_00482550 @ 00482550 ==== 
 * signature: undefined FUN_00482550(void)
 * body: 00482550-004825e6
 */

undefined4 * __fastcall FUN_00482550(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  FUN_00475cf0();
  puVar1 = param_1 + 3;
  iVar2 = 0x100;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x503] = 0;
  FUN_00475cf0();
  FUN_00475cf0();
  param_1[0x506] = 0;
  param_1[0x507] = 0;
  param_1[0x508] = 0;
  param_1[0x509] = 0;
  param_1[0x50a] = 0;
  param_1[0x50b] = 0;
  param_1[0x50c] = 0x3ac49ba6;
  param_1[0x50d] = 0x3f400000;
  *param_1 = &PTR_FUN_0060bb80;
  return param_1;
}


