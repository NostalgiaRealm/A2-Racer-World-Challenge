
/* ==== FUN_005992a0 @ 005992a0 ==== 
 * signature: undefined FUN_005992a0(void)
 * body: 005992a0-00599382
 */

undefined4 * FUN_005992a0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x120);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0056bac0();
    puVar3[0x39] = &PTR_FUN_00615c5c;
    puVar3[0x3b] = 1;
    puVar3[0x3e] = 1;
    puVar3[0x3c] = 0;
    puVar3[0x3d] = 0;
    uVar4 = FUN_005be860(1);
    puVar3[0x3a] = uVar4;
    puVar3[0x3f] = 0;
    puVar3[0x40] = 0;
    puVar3[0x41] = DAT_00666fb8;
    puVar3[0x42] = DAT_00666fbc;
    puVar3[0x43] = DAT_00666fc0;
    puVar3[0x44] = 0;
    *(byte *)((int)puVar3 + 0x15) = *(byte *)((int)puVar3 + 0x15) | 1;
    puVar3[0x45] = 0;
    *puVar3 = &PTR_FUN_0061e824;
    FUN_00576e00(puVar3,7,1,0);
    puVar3[0x47] = 0;
    *puVar3 = &PTR_FUN_0061f410;
    puVar3[0x46] = 0;
    puVar2 = (undefined4 *)puVar3[0x47];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    puVar3[0x47] = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}


