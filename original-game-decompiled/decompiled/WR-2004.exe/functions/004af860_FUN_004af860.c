
/* ==== FUN_004af860 @ 004af860 ==== 
 * signature: undefined FUN_004af860(void)
 * body: 004af860-004af95f
 */

void __fastcall FUN_004af860(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      thunk_FUN_00479b20(*(undefined4 *)(*(int *)(param_1 + 0xc) + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar4 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      iVar3 = 0;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + iVar4 * 4);
      if ((short)piVar1[1] != 0) {
        do {
          thunk_FUN_00479b20(*(undefined4 *)(*piVar1 + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)*(ushort *)(piVar1 + 1));
      }
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar4 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00479a20(puVar2[5],(uint)*(ushort *)((int)puVar2 + 0x1a) << 2);
        *(undefined2 *)(puVar2 + 6) = 0;
        *(undefined2 *)((int)puVar2 + 0x1a) = 0;
        puVar2[5] = 0;
        FUN_00475e70();
        FUN_00479a20(*puVar2,(uint)*(ushort *)((int)puVar2 + 6) << 2);
        *(undefined2 *)(puVar2 + 1) = 0;
        *(undefined2 *)((int)puVar2 + 6) = 0;
        *puVar2 = 0;
        thunk_FUN_00479b20(puVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


