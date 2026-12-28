
/* ==== FUN_005cd5b0 @ 005cd5b0 ==== 
 * signature: undefined FUN_005cd5b0(void)
 * body: 005cd5b0-005cd68e
 */

void __thiscall FUN_005cd5b0(undefined4 *param_1,int param_2)

{
  if (param_1[0x128] == 1) {
    (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,4,3);
  }
  if (param_2 == 4) {
    if (param_1[0x129] != 1) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,2,1);
      param_1[0x129] = 1;
    }
    if (param_1[0x12a] != 2) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,3,2);
      param_1[0x12a] = 2;
    }
  }
  else {
    if (param_1[0x129] != 2) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,2,2);
      param_1[0x129] = 2;
    }
    if (param_1[0x12a] != 1) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,3,1);
      param_1[0x12a] = 1;
    }
  }
  if (param_1[0x128] != param_1[param_2 * 3 + 0x69]) {
    (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,1,param_1[param_2 * 3 + 0x69]);
    param_1[0x128] = param_1[param_2 * 3 + 0x69];
  }
  return;
}


