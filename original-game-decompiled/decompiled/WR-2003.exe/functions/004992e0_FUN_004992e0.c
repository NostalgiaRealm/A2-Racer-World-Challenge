
/* ==== FUN_004992e0 @ 004992e0 ==== 
 * signature: undefined FUN_004992e0(void)
 * body: 004992e0-00499437
 */

void __fastcall FUN_004992e0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined2 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  int local_18;
  int local_14;
  uint uStack_10;
  uint uStack_c;
  undefined2 *local_8;
  uint local_4;
  
  local_4 = (uint)*(ushort *)(param_1 + 8);
  local_14 = 0;
  if (local_4 != 0) {
    do {
      puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + local_14 * 8);
      local_18 = 0;
      local_8 = puVar8;
      while (piVar4 = (int *)(**(code **)**(undefined4 **)(puVar8 + 2))(), piVar4 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar4 + 4))
                          (*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x38),*puVar8,
                           local_18);
        if (cVar2 == '\0') {
          (**(code **)(*piVar4 + 8))();
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)(1);
          }
          break;
        }
        uVar5 = (uint)*(ushort *)(param_1 + 0x10);
        if ((uint)*(ushort *)(param_1 + 0x12) < uVar5 + 1) {
          uVar7 = uVar5;
          if (*(ushort *)(param_1 + 0x10) < 2) {
            uVar7 = 1;
          }
          uStack_c = uVar5 + uVar7;
          if ((uint)DAT_0063fdc4 < uVar5 + uVar7) {
            uStack_c = (uint)DAT_0063fdc4;
          }
          uVar5 = uStack_c * 4;
          iVar6 = FUN_0047baf0(uVar5,&uStack_10);
          if ((iVar6 == 0) || (uStack_10 == uVar5)) {
            uVar3 = (undefined2)uStack_c;
          }
          else {
            uVar3 = (undefined2)(uStack_10 >> 2);
          }
          FUN_0054f320(*(int *)(param_1 + 0xc),
                       *(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4,iVar6);
          FUN_0047bb80(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
          *(int *)(param_1 + 0xc) = iVar6;
          *(undefined2 *)(param_1 + 0x12) = uVar3;
          puVar8 = local_8;
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar4;
        }
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
        local_18 = local_18 + 1;
      }
      local_14 = local_14 + 1;
    } while (local_14 < (int)local_4);
  }
  return;
}


