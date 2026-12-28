
/* ==== FUN_005c1e00 @ 005c1e00 ==== 
 * signature: undefined FUN_005c1e00(void)
 * body: 005c1e00-005c1eb7
 */

void __thiscall FUN_005c1e00(undefined4 *param_1,int param_2,char param_3)

{
  if (param_3 == '\0') {
    if (param_1[0x134] != 2) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,2,1,2);
      param_1[0x134] = 2;
    }
    if (param_1[0x137] != 2) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,2,4,2);
      param_1[0x137] = 2;
    }
  }
  else {
    if (param_1[0x134] != param_1[param_2 * 3 + 0x5a]) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,2,1,param_1[param_2 * 3 + 0x5a]);
      param_1[0x134] = param_1[param_2 * 3 + 0x5a];
    }
    if (param_1[0x137] != param_1[param_2 * 3 + 0x5b]) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,2,4,param_1[param_2 * 3 + 0x5b]);
      param_1[0x137] = param_1[param_2 * 3 + 0x5b];
      return;
    }
  }
  return;
}


