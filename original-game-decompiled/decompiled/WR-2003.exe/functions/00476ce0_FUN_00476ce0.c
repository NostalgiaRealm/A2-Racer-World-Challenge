
/* ==== FUN_00476ce0 @ 00476ce0 ==== 
 * signature: undefined FUN_00476ce0(void)
 * body: 00476ce0-00476d2e
 */

undefined4 * __thiscall
FUN_00476ce0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)((int)param_1 + 0xd) = param_5;
  *(undefined1 *)(param_1 + 3) = param_4;
  *(undefined1 *)((int)param_1 + 0xe) = param_6;
  *param_1 = &PTR_FUN_00615f7c;
  param_1[4] = param_2;
  FUN_00478090(&param_3);
  *param_1 = &PTR_FUN_00617860;
  FUN_004780a0();
  return param_1;
}


