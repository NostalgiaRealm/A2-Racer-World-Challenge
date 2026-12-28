
/* ==== FUN_00497670 @ 00497670 ==== 
 * signature: undefined FUN_00497670(void)
 * body: 00497670-0049778f
 */

void __thiscall FUN_00497670(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_EBX;
  undefined4 local_c [2];
  undefined1 auStack_4 [4];
  
  FUN_0056d1c0(param_2);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(local_c,4);
  if (0 < unaff_EBX) {
    do {
      FUN_00477f20();
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(auStack_4,4);
      iVar2 = FUN_00423de0(local_c[0],0x10);
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(iVar2,local_c[0]);
      FUN_0059d910(local_c);
      piVar3 = *(int **)(param_1 + 0xe4);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)FUN_00423d90(8);
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          *piVar3 = 0;
          *(undefined2 *)(piVar3 + 1) = 0;
          *(undefined2 *)((int)piVar3 + 6) = 0;
        }
        *(int **)(param_1 + 0xe4) = piVar3;
      }
      if ((uint)*(ushort *)((int)piVar3 + 6) < *(ushort *)(piVar3 + 1) + 1) {
        uVar4 = FUN_00558420(*(ushort *)(piVar3 + 1) + 1);
        FUN_00497cd0(uVar4);
      }
      puVar1 = (undefined4 *)(*piVar3 + (uint)*(ushort *)(piVar3 + 1) * 8);
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined1 *)puVar1 = 0;
        *puVar1 = 0;
        FUN_00478090(local_c);
      }
      *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
      FUN_004780a0();
    } while (iVar2 + 1 < unaff_EBX);
  }
  return;
}


