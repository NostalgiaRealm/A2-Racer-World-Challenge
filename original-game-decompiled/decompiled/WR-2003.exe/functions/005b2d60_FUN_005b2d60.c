
/* ==== FUN_005b2d60 @ 005b2d60 ==== 
 * signature: undefined FUN_005b2d60(void)
 * body: 005b2d60-005b2de1
 */

undefined4 * FUN_005b2d60(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = &PTR_FUN_00618cb0;
    puVar3[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    puVar3[3] = 0;
    puVar3[4] = 0;
    *puVar3 = &PTR_FUN_0061e38c;
    puVar3[2] = 0;
    puVar2 = (undefined4 *)puVar3[3];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    puVar3[3] = 0;
    puVar2 = (undefined4 *)puVar3[4];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    puVar3[4] = 0;
    *(undefined2 *)(puVar3 + 5) = 0;
    puVar3[6] = 0;
    *puVar3 = &PTR_FUN_006148a0;
    puVar3[7] = 1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}


