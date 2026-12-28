
/* ==== FUN_00433700 @ 00433700 ==== 
 * signature: undefined FUN_00433700(void)
 * body: 00433700-0043376a
 */

void __thiscall FUN_00433700(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  
  while (iVar2 = *(int *)(param_1 + 0x28), iVar2 != 0) {
    sVar1 = *(short *)(iVar2 + 0xc);
    piVar3 = *(int **)(sVar1 + 0x70 + iVar2);
    if (param_2 == 0) {
      FUN_004385f0();
      FUN_004385f0();
    }
    FUN_0043f7d0(sVar1 + iVar2);
    if ((*(short *)((int)piVar3 + 0x3e) == 0) && (piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x18))(1);
    }
  }
  return;
}


