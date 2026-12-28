
/* ==== FUN_00596d70 @ 00596d70 ==== 
 * signature: undefined FUN_00596d70(void)
 * body: 00596d70-00596dc9
 */

undefined4 * FUN_00596d70(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_004799e0(0x18);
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
    puVar3[5] = 0;
    *puVar3 = &PTR_FUN_00613778;
    return puVar3;
  }
  return (undefined4 *)0x0;
}


