
/* ==== FUN_004600f0 @ 004600f0 ==== 
 * signature: undefined FUN_004600f0(void)
 * body: 004600f0-00460170
 */

undefined4 * __thiscall
FUN_004600f0(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  FUN_0046f440();
  param_1[2] = 0;
  FUN_00478090(param_2);
  *(undefined1 *)(param_1 + 4) = param_4;
  *param_1 = &PTR_FUN_0061617c;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  FUN_004dcef0();
  FUN_004dcef0();
  *param_1 = &PTR_FUN_00616158;
  *(undefined1 *)((int)param_1 + 0x22) = param_3;
  *(undefined1 *)((int)param_1 + 0x23) = param_3;
  *(undefined1 *)(param_1 + 9) = param_3;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  FUN_004dcef0();
  FUN_004dcef0();
  *param_1 = &PTR_FUN_006160e4;
  return param_1;
}


