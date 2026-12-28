
/* ==== FUN_005cd740 @ 005cd740 ==== 
 * signature: undefined FUN_005cd740(void)
 * body: 005cd740-005cd880
 */

void __thiscall FUN_005cd740(undefined4 *param_1,int param_2,char param_3,char param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_3 == '\0') {
    if (param_1[0x11c] != 3) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,0,1,3);
      param_1[0x11c] = 3;
    }
    if (param_1[0x11f] != 3) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,0,4,3);
      param_1[0x11f] = 3;
    }
    (**(code **)(*(int *)*param_1 + 0x8c))((int *)*param_1,0,0);
    puVar2 = (undefined4 *)param_1[0x122];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    param_1[0x122] = 0;
  }
  else if (param_4 == '\0') {
    if (param_1[0x11c] != 2) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,0,1,2);
      param_1[0x11c] = 2;
    }
    if (param_1[0x11f] != 2) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,0,4,2);
      param_1[0x11f] = 2;
      return;
    }
  }
  else {
    if (param_1[0x11c] != param_1[param_2 * 3 + 0x5a]) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,0,1,param_1[param_2 * 3 + 0x5a]);
      param_1[0x11c] = param_1[param_2 * 3 + 0x5a];
    }
    if (param_1[0x11f] != param_1[param_2 * 3 + 0x5b]) {
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,0,4,param_1[param_2 * 3 + 0x5b]);
      param_1[0x11f] = param_1[param_2 * 3 + 0x5b];
      return;
    }
  }
  return;
}


