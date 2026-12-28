
/* ==== FUN_0042b500 @ 0042b500 ==== 
 * signature: undefined FUN_0042b500(void)
 * body: 0042b500-0042b540
 */

void __fastcall FUN_0042b500(int *param_1)

{
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*param_1)(1);
  }
  *param_1 = 0;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))(1);
  }
  param_1[2] = 0;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(1);
  }
  param_1[3] = 0;
  return;
}


