
/* ==== FUN_005893e0 @ 005893e0 ==== 
 * signature: undefined FUN_005893e0(void)
 * body: 005893e0-00589476
 */

undefined4 * __thiscall FUN_005893e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00612a20;
  if ((undefined4 *)param_1[0x104] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x104])(1);
  }
  if (DAT_00658cd4 == param_1) {
    DAT_00658cd4 = (undefined4 *)param_1[0x106];
  }
  if (DAT_00658cd8 == param_1) {
    DAT_00658cd8 = (undefined4 *)param_1[0x105];
  }
  if (param_1[0x105] != 0) {
    *(undefined4 *)(param_1[0x105] + 0x418) = param_1[0x106];
  }
  if (param_1[0x106] != 0) {
    *(undefined4 *)(param_1[0x106] + 0x414) = param_1[0x105];
  }
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


