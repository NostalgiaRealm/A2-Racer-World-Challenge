
/* ==== FUN_0057c1a0 @ 0057c1a0 ==== 
 * signature: undefined FUN_0057c1a0(void)
 * body: 0057c1a0-0057c20b
 */

undefined4 * FUN_0057c1a0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = &PTR_FUN_00618cb0;
    puVar3[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    puVar3[4] = 0;
    *puVar3 = &PTR_FUN_0061ecac;
    puVar3[2] = 0;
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
    FUN_0057c210(puVar3);
    return puVar3;
  }
  FUN_0057c210(0);
  return (undefined4 *)0x0;
}


