
/* ==== FUN_00553f51 @ 00553f51 ==== 
 * signature: undefined FUN_00553f51(void)
 * body: 00553f51-00553ff5
 */

void FUN_00553f51(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_00672660 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_00672660) goto LAB_00553f70;
  DAT_00672660 = iVar1;
LAB_00553f70:
  DAT_00671654 = FUN_00558ef5(DAT_00672660,4);
  if (DAT_00671654 == 0) {
    DAT_00672660 = 0x14;
    DAT_00671654 = FUN_00558ef5(0x14,4);
    if (DAT_00671654 == 0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_00640598;
  do {
    *(undefined ***)(iVar1 + DAT_00671654) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x640818);
  uVar4 = 0;
  puVar3 = &DAT_006405a8;
  do {
    iVar1 = *(int *)((&DAT_00671540)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x640608);
  return;
}


