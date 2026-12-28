
/* ==== FUN_004f2ad0 @ 004f2ad0 ==== 
 * signature: undefined FUN_004f2ad0(void)
 * body: 004f2ad0-004f2b38
 */

undefined4 * __thiscall FUN_004f2ad0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[0x2f];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  if (param_1[0x21] != 0) {
    piVar1 = (int *)(param_1[0x21] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  if (param_1[0x1f] != 0) {
    piVar1 = (int *)(param_1[0x1f] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_0047bb80(param_1,0xc0);
  }
  return param_1;
}


