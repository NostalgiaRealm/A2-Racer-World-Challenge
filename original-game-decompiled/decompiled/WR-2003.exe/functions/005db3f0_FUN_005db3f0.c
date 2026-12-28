
/* ==== FUN_005db3f0 @ 005db3f0 ==== 
 * signature: undefined FUN_005db3f0(void)
 * body: 005db3f0-005db4aa
 */

int * __thiscall FUN_005db3f0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x80);
  *(int **)(param_1 + 0x80) = piVar1 + 7;
  piVar1[2] = *(int *)(param_2 + 4);
  piVar1[3] = *(int *)(param_2 + 8);
  piVar1[4] = *(int *)(param_2 + 0xc);
  piVar1[5] = *(int *)(param_2 + 0x14);
  piVar2 = piVar1 + 6;
  do {
    *(undefined1 *)piVar2 = *(undefined1 *)((param_2 - (int)piVar1) + (int)piVar2);
    piVar2 = (int *)((int)piVar2 + 1);
  } while ((int)piVar2 + (-0x18 - (int)piVar1) < 3);
  *(undefined1 *)((int)piVar1 + 0x1b) = 0;
  iVar3 = *(int *)(param_2 + 0x1c);
  if (*(int *)(param_2 + 0x20) != 0) {
    if (iVar3 == 0) {
      piVar1[1] = 0;
    }
    else {
      piVar1[1] = iVar3 - (int)piVar1;
      *(int *)(*(int *)(param_2 + 0x1c) + 4) = (int)piVar1 - *(int *)(param_2 + 0x1c);
      *(uint *)(*(int *)(param_2 + 0x1c) + 8) =
           *(uint *)(*(int *)(param_2 + 0x1c) + 8) & 0xfffffffd | 1;
    }
    FUN_005db3f0(*(undefined4 *)(param_2 + 0x20));
    iVar3 = FUN_005db3f0(*(undefined4 *)(param_2 + 0x24));
    *piVar1 = iVar3 - (int)piVar1;
    return piVar1;
  }
  *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xfffffffc;
  piVar1[1] = *(int *)(param_2 + 0x1c) - (int)piVar1;
  *piVar1 = 0;
  return piVar1;
}


