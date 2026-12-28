
/* ==== FUN_004e6020 @ 004e6020 ==== 
 * signature: undefined FUN_004e6020(void)
 * body: 004e6020-004e6130
 */

void __fastcall FUN_004e6020(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *local_4;
  
  iVar3 = *(int *)(param_1 + 0x50);
  uVar2 = *(ushort *)(param_1 + 0x25c);
  iVar8 = 0;
  if (uVar2 != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 600) + iVar8 * 4);
      if (iVar4 != 0) {
        uVar5 = (uint)*(ushort *)(iVar3 + 0x90);
        if ((uint)*(ushort *)(iVar3 + 0x92) < uVar5 + 1) {
          uVar6 = uVar5;
          if (*(ushort *)(iVar3 + 0x90) < 2) {
            uVar6 = 1;
          }
          uVar7 = uVar6 + uVar5;
          if ((uint)DAT_0063fdc4 < uVar6 + uVar5) {
            uVar7 = (uint)DAT_0063fdc4;
          }
          FUN_0048de20(uVar7);
        }
        piVar1 = (int *)(*(int *)(iVar3 + 0x8c) + (uint)*(ushort *)(iVar3 + 0x90) * 4);
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar4;
        }
        *(short *)(iVar3 + 0x90) = *(short *)(iVar3 + 0x90) + 1;
        if ((((*(int **)(iVar4 + 0x18) != (int *)0x0) &&
             ((**(code **)(**(int **)(iVar4 + 0x18) + 0xa0))(&local_4,iVar4),
             local_4 != (undefined4 *)0x0)) &&
            (iVar4 = local_4[1], local_4[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
           (local_4 != (undefined4 *)0x0)) {
          (**(code **)*local_4)(1);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)uVar2);
  }
  local_4 = *(undefined4 **)(param_1 + 600);
  FUN_0047bb80(local_4,(uint)*(ushort *)(param_1 + 0x25e) << 2);
  *(undefined2 *)(param_1 + 0x25c) = 0;
  *(undefined2 *)(param_1 + 0x25e) = 0;
  *(undefined4 *)(param_1 + 600) = 0;
  return;
}


