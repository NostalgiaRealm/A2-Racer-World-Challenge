
/* ==== FUN_004a8810 @ 004a8810 ==== 
 * signature: undefined FUN_004a8810(void)
 * body: 004a8810-004a88d7
 */

undefined4 __thiscall FUN_004a8810(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EDI;
  int iStack_4;
  
  iStack_4 = param_1;
  FUN_00478090(param_3);
  FUN_0055a937(param_3 + 6,0x80);
  iVar2 = FUN_00423d90(0x24);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00569dd0(param_3 + 6,1);
  }
  cVar1 = (**(code **)(*piVar3 + 4))();
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 8) = 0xfffffffc;
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)(1);
    }
    FUN_004780a0();
    return 0;
  }
  iStack_4 = (**(code **)*param_2)();
  (**(code **)(*piVar3 + 0xc))(&iStack_4,4);
  iVar2 = *piVar3;
  uVar4 = (**(code **)(*param_2 + 4))(unaff_EDI);
  (**(code **)(iVar2 + 0xc))(uVar4);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)(1);
  }
  FUN_004780a0();
  return 1;
}


