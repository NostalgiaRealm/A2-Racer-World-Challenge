
/* ==== FUN_004e1af0 @ 004e1af0 ==== 
 * signature: undefined FUN_004e1af0(void)
 * body: 004e1af0-004e1bf3
 */

void __fastcall FUN_004e1af0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *local_8;
  uint local_4;
  
  iVar2 = *(int *)(param_1 + 0x50);
  local_4 = (uint)*(ushort *)(param_1 + 0x25c);
  iVar7 = 0;
  if (local_4 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 600) + iVar7 * 4);
      if (iVar3 != 0) {
        uVar4 = (uint)*(ushort *)(iVar2 + 0x90);
        if ((uint)*(ushort *)(iVar2 + 0x92) < uVar4 + 1) {
          uVar6 = uVar4;
          if (uVar4 < 2) {
            uVar6 = 1;
          }
          uVar5 = uVar4 + uVar6;
          if ((uint)DAT_00631b00 < uVar4 + uVar6) {
            uVar5 = (uint)DAT_00631b00;
          }
          FUN_0048bc30(uVar5);
        }
        piVar1 = (int *)(*(int *)(iVar2 + 0x8c) + (uint)*(ushort *)(iVar2 + 0x90) * 4);
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar3;
        }
        *(short *)(iVar2 + 0x90) = *(short *)(iVar2 + 0x90) + 1;
        if (((*(int **)(iVar3 + 0x18) != (int *)0x0) &&
            ((**(code **)(**(int **)(iVar3 + 0x18) + 0xa0))(&local_8,iVar3),
            local_8 != (undefined4 *)0x0)) &&
           (iVar3 = local_8[1], local_8[1] = iVar3 + -1, iVar3 + -1 == 0)) {
          (**(code **)*local_8)(1);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)local_4);
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 600),(uint)*(ushort *)(param_1 + 0x25e) << 2);
  *(undefined2 *)(param_1 + 0x25c) = 0;
  *(undefined2 *)(param_1 + 0x25e) = 0;
  *(undefined4 *)(param_1 + 600) = 0;
  return;
}


