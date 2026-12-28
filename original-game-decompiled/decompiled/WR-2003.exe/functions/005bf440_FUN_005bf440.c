
/* ==== FUN_005bf440 @ 005bf440 ==== 
 * signature: undefined FUN_005bf440(void)
 * body: 005bf440-005bf4e2
 */

void FUN_005bf440(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (DAT_00667534 != (int *)0x0) {
    iVar1 = *DAT_00667534;
    piVar4 = DAT_00667534;
    while (DAT_00667534 = piVar4, iVar1 != 0) {
      piVar2 = (int *)piVar4[1];
      iVar1 = piVar2[1];
      piVar4[1] = iVar1;
      if (iVar1 == 0) {
        piVar4[2] = 0;
      }
      else {
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      puVar3 = (undefined4 *)*piVar2;
      if (piVar2 != (int *)0x0) {
        FUN_0047bb80(piVar2,0xc);
      }
      *piVar4 = *piVar4 + -1;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      piVar4 = DAT_00667534;
      iVar1 = *DAT_00667534;
    }
    if (piVar4 != (int *)0x0) {
      iVar1 = piVar4[1];
      while (iVar1 != 0) {
        piVar4[1] = *(int *)(iVar1 + 4);
        if (iVar1 != 0) {
          FUN_0047bb80(iVar1,0xc);
        }
        iVar1 = piVar4[1];
      }
      *piVar4 = 0;
      piVar4[2] = 0;
      FUN_00423dd0(piVar4);
    }
    DAT_00667534 = (int *)0x0;
  }
  DAT_00667538 = 0;
  DAT_0066753c = 0;
  return;
}


