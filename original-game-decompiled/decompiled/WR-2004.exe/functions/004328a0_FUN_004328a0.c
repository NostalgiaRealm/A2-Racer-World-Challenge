
/* ==== FUN_004328a0 @ 004328a0 ==== 
 * signature: undefined FUN_004328a0(void)
 * body: 004328a0-00432909
 */

void __thiscall FUN_004328a0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  
  while (iVar2 = *(int *)(param_1 + 0x28), iVar2 != 0) {
    sVar1 = *(short *)(iVar2 + 0xc);
    piVar3 = *(int **)(sVar1 + 0x70 + iVar2);
    if (param_2 == 0) {
      FUN_00437540();
      FUN_00437540();
    }
    FUN_0043e3f0(sVar1 + iVar2);
    if (*(short *)((int)piVar3 + 0x3e) == 0) {
      (**(code **)(*piVar3 + 0x18))(1);
    }
  }
  return;
}


