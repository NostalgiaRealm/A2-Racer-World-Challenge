
/* ==== FUN_004b2510 @ 004b2510 ==== 
 * signature: undefined FUN_004b2510(void)
 * body: 004b2510-004b2640
 */

void __fastcall FUN_004b2510(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_8;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      FUN_00423dd0(*(undefined4 *)(*(int *)(param_1 + 0xc) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_8 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + local_8 * 4);
      iVar3 = 0;
      if ((short)piVar1[1] != 0) {
        do {
          FUN_00423dd0(*(undefined4 *)(*piVar1 + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)*(ushort *)(piVar1 + 1));
      }
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + local_8 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0047bb80(puVar2[5],(uint)*(ushort *)((int)puVar2 + 0x1a) << 2);
        *(undefined2 *)(puVar2 + 6) = 0;
        *(undefined2 *)((int)puVar2 + 0x1a) = 0;
        puVar2[5] = 0;
        FUN_004780a0();
        FUN_0047bb80(*puVar2,(uint)*(ushort *)((int)puVar2 + 6) << 2);
        *(undefined2 *)(puVar2 + 1) = 0;
        *(undefined2 *)((int)puVar2 + 6) = 0;
        *puVar2 = 0;
        FUN_00423dd0(puVar2);
      }
      local_8 = local_8 + 1;
    } while (local_8 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


