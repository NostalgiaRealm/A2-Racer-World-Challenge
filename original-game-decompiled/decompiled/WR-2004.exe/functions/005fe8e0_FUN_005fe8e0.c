
/* ==== FUN_005fe8e0 @ 005fe8e0 ==== 
 * signature: undefined FUN_005fe8e0(void)
 * body: 005fe8e0-005fea05
 */

int * __fastcall FUN_005fe8e0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_4;
  
  local_4 = param_1;
  if (DAT_0066f214 <= DAT_0066f21c) {
    DAT_0066f220 = 1;
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x20);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      FUN_0058b200();
      *puVar3 = &PTR_FUN_00614710;
    }
    uVar4 = (uint)DAT_0066f214;
    if ((uint)DAT_0066f216 < uVar4 + 1) {
      uVar6 = uVar4;
      if (uVar4 < 2) {
        uVar6 = 1;
      }
      local_4 = uVar4 + uVar6;
      if ((uint)DAT_00631b00 < uVar4 + uVar6) {
        local_4 = (uint)DAT_00631b00;
      }
      iVar5 = FUN_0048be90(&local_4);
      FUN_004796b0(DAT_0066f210,DAT_0066f210 + (uint)DAT_0066f214 * 4,iVar5);
      FUN_00479a20(DAT_0066f210,(uint)DAT_0066f216 << 2);
      DAT_0066f216 = (ushort)local_4;
      DAT_0066f210 = iVar5;
    }
    puVar1 = (undefined4 *)(DAT_0066f210 + (uint)DAT_0066f214 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar3;
    }
    DAT_0066f214 = DAT_0066f214 + 1;
    DAT_0066f220 = 0;
  }
  piVar2 = *(int **)(DAT_0066f210 + DAT_0066f21c * 4);
  DAT_0066f21c = DAT_0066f21c + 1;
  (**(code **)(*piVar2 + 4))
            (*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc),param_1 + 0x10);
  piVar2[1] = 0;
  return piVar2;
}


