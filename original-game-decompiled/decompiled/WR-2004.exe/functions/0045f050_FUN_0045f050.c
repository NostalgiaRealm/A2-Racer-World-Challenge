
/* ==== FUN_0045f050 @ 0045f050 ==== 
 * signature: undefined FUN_0045f050(void)
 * body: 0045f050-0045f127
 */

void __thiscall FUN_0045f050(int *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_8;
  undefined1 local_4 [4];
  
  *(undefined1 *)((int)param_1 + 0x195) = 1;
  local_8 = 0;
  if (*(short *)(param_2 + 8) != 0) {
    do {
      uVar1 = *(undefined4 *)(*(int *)(param_2 + 4) + local_8 * 4);
      piVar2 = (int *)FUN_004790e0(local_4);
      iVar4 = 0;
      if ((short)param_1[0x28] != 0) {
        do {
          iVar3 = __strcmpi((char *)(*(int *)(*(int *)(param_1[0x27] + iVar4 * 4) + 0xc) + 6),
                            (char *)(*piVar2 + 6));
          if (iVar3 == 0) {
            piVar2 = *(int **)(param_1[0x27] + iVar4 * 4);
            goto LAB_0045f0d2;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x28));
      }
      piVar2 = (int *)0x0;
LAB_0045f0d2:
      FUN_00475e70();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(uVar1);
      }
      local_8 = local_8 + 1;
    } while (local_8 < (int)(uint)*(ushort *)(param_2 + 8));
  }
  *(undefined1 *)((int)param_1 + 0x195) = 0;
  (**(code **)(*param_1 + 0x5c))(param_2);
  return;
}


