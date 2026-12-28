
/* ==== FUN_00464df0 @ 00464df0 ==== 
 * signature: undefined FUN_00464df0(void)
 * body: 00464df0-00464f4a
 */

void __thiscall FUN_00464df0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  if (*(char *)(param_1 + 0x19) == '\0') {
    *(undefined1 *)(param_1 + 0x19) = 1;
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x1c);
    uVar6 = param_2;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_0045dec0(0,0,0);
      FUN_00475e60(&DAT_0065604c);
      puVar3[5] = uVar6;
      *puVar3 = &PTR_FUN_0060aa3c;
    }
    iVar2 = *(int *)(param_1 + 8);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = iVar2;
      uVar4 = *(ushort *)(iVar2 + 0x1c) + 1;
      if (*(ushort *)(iVar2 + 0x1e) < uVar4) {
        uVar5 = FUN_004bf5f0(uVar4);
        FUN_0048bc30(uVar5);
      }
      puVar1 = (undefined4 *)(*(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = puVar3;
      }
      *(short *)(iVar2 + 0x1c) = *(short *)(iVar2 + 0x1c) + 1;
    }
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x1c);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_0045dec0(1,1,0);
      FUN_00475e60(&DAT_00656010);
      puVar3[5] = uVar6;
      *puVar3 = &PTR_FUN_0060aa3c;
    }
    iVar2 = *(int *)(param_1 + 8);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = iVar2;
      uVar4 = (uint)*(ushort *)(iVar2 + 0x1c);
      if ((uint)*(ushort *)(iVar2 + 0x1e) < uVar4 + 1) {
        uVar7 = uVar4;
        if (uVar4 < 2) {
          uVar7 = 1;
        }
        param_2 = uVar4 + uVar7;
        if ((uint)DAT_00631b00 < uVar4 + uVar7) {
          param_2 = (uint)DAT_00631b00;
        }
        uVar6 = FUN_0048be90(&param_2);
        FUN_004796b0(*(int *)(iVar2 + 0x18),
                     *(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 4,uVar6);
        FUN_00479a20(*(undefined4 *)(iVar2 + 0x18),(uint)*(ushort *)(iVar2 + 0x1e) << 2);
        *(undefined4 *)(iVar2 + 0x18) = uVar6;
        *(undefined2 *)(iVar2 + 0x1e) = (undefined2)param_2;
      }
      puVar1 = (undefined4 *)(*(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = puVar3;
      }
      *(short *)(iVar2 + 0x1c) = *(short *)(iVar2 + 0x1c) + 1;
    }
  }
  return;
}


