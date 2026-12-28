
/* ==== FUN_004951e0 @ 004951e0 ==== 
 * signature: undefined FUN_004951e0(void)
 * body: 004951e0-004952dc
 */

uint __thiscall FUN_004951e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0xe4) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0xe4) + 4);
  }
  if (*(int *)(param_2 + 0xe4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)*(ushort *)(*(int *)(param_2 + 0xe4) + 4);
  }
  if (uVar5 == uVar2) {
    iVar6 = 0;
    while( true ) {
      if (*(int *)(param_1 + 0xe4) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0xe4) + 4);
      }
      if ((int)uVar5 <= iVar6) {
        return CONCAT31((int3)(uVar5 >> 8),1);
      }
      piVar3 = *(int **)(param_2 + 0xe4);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)thunk_FUN_00479a60(8);
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          *piVar3 = 0;
          *(undefined2 *)(piVar3 + 1) = 0;
          *(undefined2 *)((int)piVar3 + 6) = 0;
        }
        *(int **)(param_2 + 0xe4) = piVar3;
      }
      piVar4 = *(int **)(param_1 + 0xe4);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)thunk_FUN_00479a60(8);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          *piVar4 = 0;
          *(undefined2 *)(piVar4 + 1) = 0;
          *(undefined2 *)((int)piVar4 + 6) = 0;
        }
        *(int **)(param_1 + 0xe4) = piVar4;
      }
      iVar1 = iVar6 * 8;
      uVar2 = *piVar3 + iVar1;
      if (*(int *)(*piVar4 + iVar1) != *(int *)(*piVar3 + iVar1)) break;
      uVar2 = FUN_00476000(uVar2 + 4);
      if ((char)uVar2 == '\0') break;
      iVar6 = iVar6 + 1;
    }
  }
  return uVar2 & 0xffffff00;
}


