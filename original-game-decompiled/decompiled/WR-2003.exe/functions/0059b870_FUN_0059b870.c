
/* ==== FUN_0059b870 @ 0059b870 ==== 
 * signature: undefined FUN_0059b870(void)
 * body: 0059b870-0059b90f
 */

undefined4 * FUN_0059b870(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x38);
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
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[8] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xd] = 0;
    *puVar3 = &PTR_FUN_00614a00;
    puVar3[7] = 4;
    puVar3[9] = 0xffffffff;
    puVar3[0xc] = 3;
    return puVar3;
  }
  return (undefined4 *)0x0;
}


