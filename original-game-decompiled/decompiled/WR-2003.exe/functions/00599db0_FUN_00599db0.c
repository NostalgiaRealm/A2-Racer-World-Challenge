
/* ==== FUN_00599db0 @ 00599db0 ==== 
 * signature: undefined FUN_00599db0(void)
 * body: 00599db0-00599e88
 */

undefined4 * FUN_00599db0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x40);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0058eef0();
    FUN_005bb8d0(0);
    FUN_005bb8d0(0);
    *puVar3 = &PTR_FUN_0061e38c;
    puVar3[2] = 0;
    FUN_004e1fd0(0);
    FUN_005bb910(0);
    puVar3[5] = 5;
    puVar3[6] = 2;
    puVar3[7] = 3;
    *puVar3 = &PTR_FUN_0061f148;
    puVar3[8] = 0;
    *(undefined1 *)(puVar3 + 9) = 0;
    if (DAT_006674a4 == (undefined4 *)0x0) {
      DAT_006674a4 = puVar3;
    }
    if (DAT_006674a8 == (undefined4 *)0x0) {
      puVar3[10] = 0;
    }
    else {
      *(undefined4 **)((int)DAT_006674a8 + 0x2c) = puVar3;
      puVar3[10] = DAT_006674a8;
    }
    DAT_006674a8 = puVar3;
    puVar3[0xb] = 0;
    puVar3[0xe] = 0;
    *puVar3 = &PTR_FUN_0061f4c4;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar2 = (undefined4 *)puVar3[0xe];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    puVar3[0xe] = 0;
    *(undefined1 *)(puVar3 + 0xf) = 1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}


