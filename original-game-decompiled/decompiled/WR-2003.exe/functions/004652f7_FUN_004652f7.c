
/* ==== FUN_004652f7 @ 004652f7 ==== 
 * signature: undefined FUN_004652f7(void)
 * body: 004652f7-00465446
 */

void __thiscall FUN_004652f7(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint in_stack_00000014;
  undefined1 in_stack_0000001c;
  
  iVar2 = FUN_005587e1(*(undefined4 *)(param_1 + 8),0,&CDaviMenuControl::RTTI_Type_Descriptor,
                       &CDaviMenuControlEdit::RTTI_Type_Descriptor);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)FUN_00423d90();
    if (puVar3 == (undefined4 *)0x0) {
      _in_stack_0000001c = (undefined4 *)0x0;
    }
    else {
      uVar1 = *(undefined1 *)(iVar2 + 0x380);
      FUN_0045f880(0,0);
      *(undefined1 *)(puVar3 + 5) = in_stack_0000001c;
      *(undefined1 *)((int)puVar3 + 0x19) = in_stack_0000001c;
      puVar3[4] = param_1;
      *(undefined1 *)(puVar3 + 6) = uVar1;
      puVar3[7] = 0;
      puVar3[8] = 0;
      *puVar3 = &PTR_FUN_00616890;
      uVar4 = FUN_005587e1(*(undefined4 *)(param_1 + 8),0,&CDaviMenuControl::RTTI_Type_Descriptor,
                           &CDaviMenuControlEdit::RTTI_Type_Descriptor);
      puVar3[8] = uVar4;
      _in_stack_0000001c = puVar3;
    }
    iVar2 = *(int *)(iVar2 + 0x300);
    if (_in_stack_0000001c != (undefined4 *)0x0) {
      _in_stack_0000001c[2] = iVar2;
      uVar5 = (uint)*(ushort *)(iVar2 + 0x1c);
      if ((uint)*(ushort *)(iVar2 + 0x1e) < uVar5 + 1) {
        uVar8 = uVar5;
        if (*(ushort *)(iVar2 + 0x1c) < 2) {
          uVar8 = 1;
        }
        uVar7 = uVar5 + uVar8;
        if ((uint)DAT_0063fdc4 < uVar5 + uVar8) {
          uVar7 = (uint)DAT_0063fdc4;
        }
        iVar6 = FUN_0047baf0(uVar7 * 4);
        if ((iVar6 != 0) && (in_stack_00000014 != uVar7 * 4)) {
          uVar7 = in_stack_00000014 >> 2;
        }
        FUN_0054f320(*(int *)(iVar2 + 0x18),
                     *(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 4);
        FUN_0047bb80(*(undefined4 *)(iVar2 + 0x18),(uint)*(ushort *)(iVar2 + 0x1e) << 2);
        *(short *)(iVar2 + 0x1e) = (short)uVar7;
        *(int *)(iVar2 + 0x18) = iVar6;
      }
      puVar3 = (undefined4 *)(*(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 4);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = _in_stack_0000001c;
      }
      *(short *)(iVar2 + 0x1c) = *(short *)(iVar2 + 0x1c) + 1;
    }
  }
  return;
}


