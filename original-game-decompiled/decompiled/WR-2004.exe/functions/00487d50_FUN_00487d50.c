
/* ==== FUN_00487d50 @ 00487d50 ==== 
 * signature: undefined FUN_00487d50(void)
 * body: 00487d50-00487e2c
 */

void __fastcall FUN_00487d50(int param_1)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 local_11;
  undefined4 *local_10;
  int local_c;
  
  uVar2 = *(ushort *)(param_1 + 0x95);
  local_c = 0;
  if (uVar2 != 0) {
    do {
      if ((local_c < *(int *)(param_1 + 0x9c)) ||
         (local_11 = 1, *(int *)(param_1 + 0x7c) + *(int *)(param_1 + 0x9c) <= local_c)) {
        local_11 = 0;
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0x91) + local_c * 4);
      uVar3 = *(ushort *)(param_1 + 0x10);
      puVar7 = (undefined4 *)0x0;
      iVar8 = 0;
      local_10 = (undefined4 *)0x0;
      if (uVar3 != 0) {
        do {
          iVar5 = *(int *)(param_1 + 0xc);
          iVar6 = *(int *)(iVar5 + iVar8 * 4);
          if (*(int *)(iVar6 + 0x68) == iVar4) {
            if (iVar6 != 0) {
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              puVar7 = local_10;
            }
            if (puVar7 != (undefined4 *)0x0) {
              FUN_00401e10();
            }
            puVar7 = *(undefined4 **)(iVar5 + iVar8 * 4);
            local_10 = puVar7;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)uVar3);
      }
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = puVar7[1] + 1;
      }
      FUN_0049a1e0();
      *(undefined1 *)((int)puVar7 + 0x65) = local_11;
      piVar1 = puVar7 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar7[1] = 0xffffffff;
        (**(code **)*puVar7)(1);
      }
      local_c = local_c + 1;
    } while (local_c < (int)(uint)uVar2);
  }
  return;
}


