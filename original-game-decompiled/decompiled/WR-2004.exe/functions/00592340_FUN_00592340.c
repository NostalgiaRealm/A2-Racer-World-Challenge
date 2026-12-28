
/* ==== FUN_00592340 @ 00592340 ==== 
 * signature: undefined FUN_00592340(void)
 * body: 00592340-0059241e
 */

undefined4 * FUN_00592340(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x120);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00566370();
    puVar3[0x39] = &PTR_FUN_00609c54;
    puVar3[0x3b] = 1;
    puVar3[0x3e] = 1;
    puVar3[0x3c] = 0;
    puVar3[0x3d] = 0;
    uVar4 = FUN_005b3080(1);
    puVar3[0x3a] = uVar4;
    puVar3[0x3f] = 0;
    puVar3[0x40] = 0;
    puVar3[0x41] = DAT_00658938;
    puVar3[0x42] = DAT_0065893c;
    puVar3[0x43] = DAT_00658940;
    puVar3[0x44] = 0;
    *(byte *)((int)puVar3 + 0x15) = *(byte *)((int)puVar3 + 0x15) | 1;
    puVar3[0x45] = 0;
    *puVar3 = &PTR_FUN_0061290c;
    FUN_005719a0(puVar3,7,1,0);
    puVar3[0x47] = 0;
    *puVar3 = &PTR_FUN_0061350c;
    puVar3[0x46] = 0;
    puVar2 = (undefined4 *)puVar3[0x47];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    puVar3[0x47] = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}


