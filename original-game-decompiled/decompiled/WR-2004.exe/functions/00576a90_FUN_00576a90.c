
/* ==== FUN_00576a90 @ 00576a90 ==== 
 * signature: undefined FUN_00576a90(void)
 * body: 00576a90-00576ae0
 */

undefined4 * FUN_00576a90(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = &PTR_FUN_0060cca4;
    puVar3[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    puVar3[4] = 0;
    *puVar3 = &PTR_FUN_00612d9c;
    puVar3[2] = 0;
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
    return puVar3;
  }
  return (undefined4 *)0x0;
}


