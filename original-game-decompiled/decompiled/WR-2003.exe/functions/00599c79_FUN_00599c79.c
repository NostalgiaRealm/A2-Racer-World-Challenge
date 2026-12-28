
/* ==== FUN_00599c79 @ 00599c79 ==== 
 * signature: undefined FUN_00599c79(void)
 * body: 00599c79-00599c7f
 */

undefined4 * FUN_00599c79(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *extraout_ECX;
  int unaff_EBX;
  
  (**(code **)(unaff_EBX + 0x55))();
  *extraout_ECX = &PTR_FUN_00618cb0;
  extraout_ECX[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  *extraout_ECX = &PTR_FUN_0061e734;
  FUN_005bb8d0(0);
  FUN_005bb8d0(0);
  *extraout_ECX = &PTR_FUN_0061e38c;
  extraout_ECX[2] = 0;
  FUN_004e1fd0(0);
  FUN_005bb910(0);
  extraout_ECX[5] = 5;
  extraout_ECX[6] = 2;
  extraout_ECX[7] = 3;
  *extraout_ECX = &PTR_FUN_0061f148;
  extraout_ECX[8] = 0;
  *(undefined1 *)(extraout_ECX + 9) = 0;
  FUN_00599970();
  extraout_ECX[0xe] = 0;
  *extraout_ECX = &PTR_FUN_0061f4c4;
  extraout_ECX[0xc] = 0;
  extraout_ECX[0xd] = 0;
  puVar2 = (undefined4 *)extraout_ECX[0xe];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  extraout_ECX[0xe] = 0;
  *(undefined1 *)(extraout_ECX + 0xf) = 1;
  return extraout_ECX;
}


