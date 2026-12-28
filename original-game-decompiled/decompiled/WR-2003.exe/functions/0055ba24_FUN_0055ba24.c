
/* ==== FUN_0055ba24 @ 0055ba24 ==== 
 * signature: undefined FUN_0055ba24(void)
 * body: 0055ba24-0055bb50
 */

undefined4 FUN_0055ba24(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_006666c8;
    pcVar6 = DAT_006666c8;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    iVar4 = FUN_0055bb51(param_1);
    pcVar6 = *(code **)(iVar4 + 8);
    puVar3 = (undefined4 *)(iVar4 + 8);
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_006666d4;
    pcVar6 = DAT_006666d4;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_006666cc;
    pcVar6 = DAT_006666cc;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_006666d0;
    pcVar6 = DAT_006666d0;
  }
  iVar1 = DAT_006666e8;
  iVar4 = DAT_0064f15c;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_006666e8 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_0064f15c = 0x8c;
      param_1 = iVar4;
      goto LAB_0055bae8;
    }
LAB_0055bb14:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_0055bb37;
    }
  }
  else {
LAB_0055bae8:
    if (iVar2 != 8) goto LAB_0055bb14;
    if (DAT_0064f150 < DAT_0064f154 + DAT_0064f150) {
      iVar4 = (DAT_0064f154 + DAT_0064f150) - DAT_0064f150;
      puVar3 = (undefined4 *)(DAT_0064f150 * 0xc + 0x64f0e0);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_0064f15c);
LAB_0055bb37:
  if (iVar2 == 8) {
    DAT_0064f15c = param_1;
  }
  DAT_006666e8 = iVar5;
  return 0;
}


