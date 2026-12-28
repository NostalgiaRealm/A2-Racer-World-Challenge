
/* ==== FUN_004f25d0 @ 004f25d0 ==== 
 * signature: undefined FUN_004f25d0(void)
 * body: 004f25d0-004f2623
 */

void __thiscall FUN_004f25d0(undefined4 *param_1,int param_2,int param_3)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[0x1c] = 0xbf800000;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x21] = param_3;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  *param_1 = &PTR_FUN_0061a3e8;
  param_1[0x22] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  *param_1 = &PTR_FUN_0061a404;
  return;
}


