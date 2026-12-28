
/* ==== FUN_00464f50 @ 00464f50 ==== 
 * signature: undefined FUN_00464f50(void)
 * body: 00464f50-00465044
 */

void __thiscall FUN_00464f50(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (*(char *)(param_1 + 0x19) != '\0') {
    *(undefined1 *)(param_1 + 0x19) = 0;
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x1c);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_004012b0();
      puVar3[1] = 0;
      puVar3[2] = 0;
      *(undefined1 *)(puVar3 + 3) = 0;
      *(undefined1 *)((int)puVar3 + 0xd) = 0;
      *(undefined1 *)((int)puVar3 + 0xe) = 0;
      *puVar3 = &PTR_FUN_00609f80;
      FUN_00475e60(&DAT_006560a0);
      puVar3[5] = param_2;
      *puVar3 = &PTR_FUN_0060aa3c;
    }
    iVar2 = *(int *)(param_1 + 8);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = iVar2;
      uVar4 = (uint)*(ushort *)(iVar2 + 0x1c);
      if ((uint)*(ushort *)(iVar2 + 0x1e) < uVar4 + 1) {
        uVar6 = uVar4;
        if (uVar4 < 2) {
          uVar6 = 1;
        }
        param_2 = uVar4 + uVar6;
        if ((uint)DAT_00631b00 < uVar4 + uVar6) {
          param_2 = (uint)DAT_00631b00;
        }
        uVar5 = FUN_0048be90(&param_2);
        FUN_004796b0(*(int *)(iVar2 + 0x18),
                     *(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 4,uVar5);
        FUN_00479a20(*(undefined4 *)(iVar2 + 0x18),(uint)*(ushort *)(iVar2 + 0x1e) << 2);
        *(undefined4 *)(iVar2 + 0x18) = uVar5;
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


