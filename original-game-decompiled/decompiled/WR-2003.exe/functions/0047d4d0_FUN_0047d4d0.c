
/* ==== FUN_0047d4d0 @ 0047d4d0 ==== 
 * signature: undefined FUN_0047d4d0(void)
 * body: 0047d4d0-0047d57a
 */

char FUN_0047d4d0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int extraout_ECX;
  
  FUN_005595d0();
  iVar2 = FUN_00423d90(0x24);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00569dd0(*(int *)(extraout_ECX + 8) + 6,0);
  }
  cVar1 = (**(code **)(*piVar3 + 4))();
  if (cVar1 != '\0') {
    for (uVar4 = FUN_0056a470(); uVar4 != 0; uVar4 = uVar4 - iVar2) {
      uVar5 = uVar4;
      if (0x1000 < uVar4) {
        uVar5 = 0x1000;
      }
      iVar2 = (**(code **)(*piVar3 + 8))(&stack0x00000008,uVar5);
      FUN_004773d0(&stack0x00000008,iVar2);
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)(1);
  }
  return cVar1;
}


