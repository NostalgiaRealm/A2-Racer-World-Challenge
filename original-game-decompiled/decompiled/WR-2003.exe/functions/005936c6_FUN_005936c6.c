
/* ==== FUN_005936c6 @ 005936c6 ==== 
 * signature: undefined FUN_005936c6(void)
 * body: 005936c6-005936cf
 */

undefined4 * FUN_005936c6(undefined4 param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 in_EAX;
  byte *pbVar3;
  undefined4 *unaff_retaddr;
  
  pbVar3 = (byte *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + -0x28) - 1U | 0xc2);
  *pbVar3 = *pbVar3 | (byte)pbVar3;
  *unaff_retaddr = &PTR_FUN_0061f148;
  if ((undefined4 *)unaff_retaddr[8] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_retaddr[8])(1);
  }
  if (DAT_006674a4 == unaff_retaddr) {
    DAT_006674a4 = (undefined4 *)unaff_retaddr[0xb];
  }
  if (DAT_006674a8 == unaff_retaddr) {
    DAT_006674a8 = (undefined4 *)unaff_retaddr[10];
  }
  if (unaff_retaddr[10] != 0) {
    *(undefined4 *)(unaff_retaddr[10] + 0x2c) = unaff_retaddr[0xb];
  }
  if (unaff_retaddr[0xb] != 0) {
    *(undefined4 *)(unaff_retaddr[0xb] + 0x28) = unaff_retaddr[10];
  }
  *unaff_retaddr = &PTR_FUN_0061e38c;
  FUN_00423dd0(unaff_retaddr[2]);
  puVar2 = (undefined4 *)unaff_retaddr[3];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  unaff_retaddr[3] = 0;
  puVar2 = (undefined4 *)unaff_retaddr[4];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  unaff_retaddr[4] = 0;
  puVar2 = (undefined4 *)unaff_retaddr[4];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)unaff_retaddr[3];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *unaff_retaddr = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0();
  }
  return unaff_retaddr;
}


