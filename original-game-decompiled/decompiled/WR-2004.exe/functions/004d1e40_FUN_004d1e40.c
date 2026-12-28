
/* ==== FUN_004d1e40 @ 004d1e40 ==== 
 * signature: undefined FUN_004d1e40(void)
 * body: 004d1e40-004d1ec4
 */

void __fastcall FUN_004d1e40(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_0060d770;
  puVar4 = param_1 + 0x21;
  iVar3 = 2;
  do {
    puVar2 = (undefined4 *)puVar4[-1];
    puVar4 = puVar4 + -1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar4 = (undefined4 *)param_1[0x1d];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  puVar4 = (undefined4 *)param_1[0x1c];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  puVar4 = (undefined4 *)param_1[0x1b];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  *param_1 = &PTR_FUN_00608338;
  return;
}


