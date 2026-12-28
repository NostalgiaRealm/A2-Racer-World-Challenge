
/* ==== FUN_004a4310 @ 004a4310 ==== 
 * signature: undefined FUN_004a4310(void)
 * body: 004a4310-004a4346
 */

void __fastcall FUN_004a4310(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00618504;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
    param_1[3] = 0;
  }
  *(undefined4 *)(param_1[5] + 0x34) = 0;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))(1);
  }
  return;
}


