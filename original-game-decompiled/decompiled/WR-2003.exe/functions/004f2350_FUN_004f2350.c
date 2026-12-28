
/* ==== FUN_004f2350 @ 004f2350 ==== 
 * signature: undefined FUN_004f2350(void)
 * body: 004f2350-004f238c
 */

void __thiscall FUN_004f2350(undefined4 *param_1,int param_2)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[0x1c] = 0xbf800000;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x21] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  *param_1 = &PTR_FUN_0061a3e8;
  return;
}


