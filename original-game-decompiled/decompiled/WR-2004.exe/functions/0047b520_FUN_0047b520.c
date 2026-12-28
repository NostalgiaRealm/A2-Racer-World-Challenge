
/* ==== FUN_0047b520 @ 0047b520 ==== 
 * signature: undefined FUN_0047b520(void)
 * body: 0047b520-0047b5bc
 */

char FUN_0047b520(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int extraout_ECX;
  
  FUN_00553a80();
  iVar2 = thunk_FUN_00479a60(0x24);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005644b0(*(int *)(extraout_ECX + 8) + 6,0);
  }
  cVar1 = (**(code **)(*piVar3 + 4))();
  if (cVar1 != '\0') {
    for (uVar4 = FUN_00564b30(); uVar4 != 0; uVar4 = uVar4 - iVar2) {
      uVar5 = uVar4;
      if (0x1000 < uVar4) {
        uVar5 = 0x1000;
      }
      iVar2 = (**(code **)(*piVar3 + 8))(&stack0x00000004,uVar5);
      FUN_00475260(&stack0x00000004,iVar2);
    }
  }
  (**(code **)*piVar3)(1);
  return cVar1;
}


