
/* ==== FUN_00484610 @ 00484610 ==== 
 * signature: undefined FUN_00484610(void)
 * body: 00484610-004846a5
 */

undefined4 * __fastcall FUN_00484610(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  FUN_00477f20();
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
  FUN_00477f20();
  FUN_00477f20();
  param_1[0x506] = 0;
  param_1[0x507] = 0;
  param_1[0x508] = 0;
  param_1[0x509] = 0;
  param_1[0x50a] = 0;
  param_1[0x50b] = 0;
  param_1[0x50c] = 0x3ac49ba6;
  param_1[0x50d] = 0x3f400000;
  *param_1 = &PTR_FUN_00617b60;
  return param_1;
}


