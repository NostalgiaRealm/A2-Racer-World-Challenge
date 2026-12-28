
/* ==== FUN_004aaec0 @ 004aaec0 ==== 
 * signature: undefined FUN_004aaec0(void)
 * body: 004aaec0-004ab040
 */

undefined4 __fastcall FUN_004aaec0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_c;
  int iStack_8;
  uint uStack_4;
  
  iVar5 = 0;
  if (*(short *)(param_1 + 0x100) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xfc) + iVar5 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x100));
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0xfc),(uint)*(ushort *)(param_1 + 0x102) << 2);
  *(undefined2 *)(param_1 + 0x100) = 0;
  *(undefined2 *)(param_1 + 0x102) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  iStack_8 = 0;
  if (*(short *)(param_1 + 5) != 0) {
    do {
      iVar5 = thunk_FUN_00479a60(0x654);
      if (iVar5 == 0) {
        uStack_c = 0;
      }
      else {
        uStack_c = FUN_004912a0();
      }
      FUN_004a9f70(iStack_8,uStack_c);
      uVar2 = (uint)*(ushort *)(param_1 + 0x100);
      if ((uint)*(ushort *)(param_1 + 0x102) < uVar2 + 1) {
        uVar4 = uVar2;
        if (uVar2 < 2) {
          uVar4 = 1;
        }
        uVar3 = uVar2 + uVar4;
        if ((uint)DAT_00631b00 < uVar2 + uVar4) {
          uVar3 = (uint)DAT_00631b00;
        }
        iVar5 = FUN_00479990(uVar3 * 4,&uStack_4);
        if ((iVar5 != 0) && (uStack_4 != uVar3 * 4)) {
          uVar3 = uStack_4 >> 2;
        }
        FUN_004796b0(*(int *)(param_1 + 0xfc),
                     *(int *)(param_1 + 0xfc) + (uint)*(ushort *)(param_1 + 0x100) * 4,iVar5);
        FUN_00479a20(*(undefined4 *)(param_1 + 0xfc),(uint)*(ushort *)(param_1 + 0x102) << 2);
        *(int *)(param_1 + 0xfc) = iVar5;
        *(short *)(param_1 + 0x102) = (short)uVar3;
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0xfc) + (uint)*(ushort *)(param_1 + 0x100) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_c;
      }
      *(short *)(param_1 + 0x100) = *(short *)(param_1 + 0x100) + 1;
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < (int)(uint)*(ushort *)(param_1 + 5));
  }
  return 1;
}


