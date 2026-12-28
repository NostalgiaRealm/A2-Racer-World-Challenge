
/* ==== FUN_005ab440 @ 005ab440 ==== 
 * signature: undefined FUN_005ab440(void)
 * body: 005ab440-005ab4b9
 */

undefined4 * FUN_005ab440(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = &PTR_FUN_0060cca4;
    puVar3[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    puVar3[3] = 0;
    puVar3[4] = 0;
    *puVar3 = &PTR_FUN_0061246c;
    puVar3[2] = 0;
    puVar2 = (undefined4 *)puVar3[3];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    puVar3[3] = 0;
    puVar2 = (undefined4 *)puVar3[4];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    puVar3[4] = 0;
    *(undefined2 *)(puVar3 + 5) = 0;
    puVar3[6] = 0;
    *puVar3 = &PTR_FUN_006088a8;
    puVar3[7] = 1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}


