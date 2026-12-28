
/* ==== FUN_00559aa1 @ 00559aa1 ==== 
 * signature: undefined FUN_00559aa1(void)
 * body: 00559aa1-00559b45
 */

void FUN_00559aa1(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_00680d20 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_00680d20) goto LAB_00559ac0;
  DAT_00680d20 = iVar1;
LAB_00559ac0:
  DAT_0067fd14 = FUN_0055ea25(DAT_00680d20,4);
  if (DAT_0067fd14 == 0) {
    DAT_00680d20 = 0x14;
    DAT_0067fd14 = FUN_0055ea25(0x14,4);
    if (DAT_0067fd14 == 0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_0064eba8;
  do {
    *(undefined ***)(iVar1 + DAT_0067fd14) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x64ee28);
  uVar4 = 0;
  puVar3 = &DAT_0064ebb8;
  do {
    iVar1 = *(int *)((&DAT_0067fc00)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x64ec18);
  return;
}


