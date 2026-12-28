
/* ==== FUN_004b4c90 @ 004b4c90 ==== 
 * signature: undefined FUN_004b4c90(void)
 * body: 004b4c90-004b4f0e
 */

void __thiscall FUN_004b4c90(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBX;
  uint uVar5;
  uint unaff_ESI;
  undefined4 *puStack_38;
  int iStack_34;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_c;
  undefined1 auStack_4 [4];
  
  iStack_34 = param_2;
  puStack_38 = (undefined4 *)0x4b4ca1;
  FUN_00567b00();
  iStack_34 = 4;
  puStack_38 = &local_1c;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  if (iStack_24 == 100) {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(auStack_4,4);
    if ((int)(uint)*(ushort *)(param_1 + 0xea) < (int)uStack_c) {
      FUN_0041b900(uStack_c);
    }
    uVar5 = 0;
    if (uStack_c != 0) {
      do {
        (**(code **)(**(int **)(param_2 + 0x48) + 8))(&local_1c,0xc);
        uVar1 = *(ushort *)(param_1 + 0xe8) + 1;
        if (*(ushort *)(param_1 + 0xea) < uVar1) {
          uVar2 = FUN_0050ae50(uVar1);
          FUN_0041b900(uVar2);
        }
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0xe4) + (uint)*(ushort *)(param_1 + 0xe8) * 0xc);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = local_1c;
          puVar3[1] = uStack_18;
          puVar3[2] = uStack_14;
        }
        *(short *)(param_1 + 0xe8) = *(short *)(param_1 + 0xe8) + 1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uStack_c);
    }
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&puStack_38,4);
    if ((int)(uint)*(ushort *)(param_1 + 0xf2) < (int)unaff_ESI) {
      FUN_004749e0(unaff_ESI);
    }
    if ((int)(uint)*(ushort *)(param_1 + 0xfa) < (int)unaff_ESI) {
      FUN_004749e0(unaff_ESI);
    }
    uVar5 = 0;
    if (unaff_ESI != 0) {
      do {
        puVar3 = (undefined4 *)thunk_FUN_00479a60(0x14);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          FUN_004012e0();
          FUN_004bdac0();
          puVar3[4] = 0;
          *puVar3 = &PTR_FUN_0060cc84;
        }
        FUN_004bf640(*(undefined4 *)(param_2 + 0x48),&stack0xffffffc4,1);
        FUN_004ac990(1);
        if (unaff_EBX != 0) {
          FUN_004bef30(unaff_EBX);
          puStack_38 = (undefined4 *)0x0;
          FUN_00495830(0,unaff_EBX,&puStack_38);
          FUN_004bf640(*(undefined4 *)(param_2 + 0x48),puVar3[2],unaff_EBX);
        }
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = puVar3[1] + 1;
        }
        uVar1 = *(ushort *)(param_1 + 0xf0) + 1;
        puStack_38 = puVar3;
        if (*(ushort *)(param_1 + 0xf2) < uVar1) {
          uVar2 = FUN_004bf5f0(uVar1);
          FUN_004749e0(uVar2);
        }
        if (*(int *)(param_1 + 0xec) + (uint)*(ushort *)(param_1 + 0xf0) * 4 != 0) {
          FUN_004bf620(&puStack_38);
        }
        *(short *)(param_1 + 0xf0) = *(short *)(param_1 + 0xf0) + 1;
        if (puStack_38 != (undefined4 *)0x0) {
          FUN_00401e10();
        }
        iVar4 = thunk_FUN_00479a60(0x14);
        if (iVar4 == 0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)FUN_004b4f10();
        }
        FUN_004be990(param_2,iStack_34,uStack_14);
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = puVar3[1] + 1;
        }
        puStack_38 = puVar3;
        FUN_004ddcc0(&puStack_38);
        FUN_0049a1e0();
        uVar5 = uVar5 + 1;
      } while (uVar5 < unaff_ESI);
    }
    FUN_004bf640(*(undefined4 *)(param_2 + 0x48),auStack_28,1);
  }
  return;
}


