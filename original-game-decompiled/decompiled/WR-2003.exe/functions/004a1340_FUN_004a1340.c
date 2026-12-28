
/* ==== FUN_004a1340 @ 004a1340 ==== 
 * signature: undefined FUN_004a1340(void)
 * body: 004a1340-004a137d
 */

undefined4 * __thiscall FUN_004a1340(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_0047bb80(param_1,0x1c);
  }
  return param_1;
}


