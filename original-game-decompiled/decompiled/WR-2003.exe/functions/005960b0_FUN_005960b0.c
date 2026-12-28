
/* ==== FUN_005960b0 @ 005960b0 ==== 
 * signature: undefined FUN_005960b0(void)
 * body: 005960b0-00596254
 */

undefined4 __thiscall FUN_005960b0(int param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 ****ppppuVar5;
  undefined1 ***pppuVar7;
  undefined1 ***pppuStack_4c;
  undefined4 uStack_48;
  undefined4 ***pppuStack_44;
  undefined4 uStack_40;
  undefined1 **ppuStack_3c;
  undefined4 uStack_38;
  undefined1 **ppuStack_34;
  undefined4 uStack_30;
  undefined4 **ppuStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  ushort uStack_4;
  char cVar6;
  
  piVar2 = param_2;
  uStack_10 = 2;
  puStack_14 = &param_2;
  uStack_18 = 0x5960c7;
  (**(code **)(*param_2 + 8))();
  uStack_4 = (ushort)param_1;
  if ((ushort)(uStack_4 * 0x100 + (uStack_4 >> 8)) == 0x1da) {
    uStack_18 = 1;
    puStack_1c = &stack0xfffffff7;
    uStack_20 = 0x5960f3;
    (**(code **)(*piVar2 + 8))();
    uStack_20 = 1;
    puStack_24 = &stack0xfffffff4;
    uStack_28 = 0x596101;
    (**(code **)(*piVar2 + 8))();
    *(undefined1 *)(param_1 + 10) = puStack_14._0_1_;
    uStack_28 = 2;
    ppuStack_2c = &puStack_14;
    uStack_30 = 0x596116;
    (**(code **)(*piVar2 + 8))();
    uStack_30 = 2;
    ppuStack_34 = &puStack_1c;
    uStack_38 = 0x596124;
    (**(code **)(*piVar2 + 8))();
    uStack_38 = 2;
    *(ushort *)(param_1 + 4) = (ushort)puStack_24 * 0x100 + ((ushort)puStack_24 >> 8);
    ppuStack_3c = &puStack_24;
    uStack_40 = 0x59614a;
    (**(code **)(*piVar2 + 8))();
    uStack_40 = 2;
    pppuStack_44 = &ppuStack_2c;
    *(ushort *)(param_1 + 6) = (ushort)ppuStack_2c * 0x100 + ((ushort)ppuStack_2c >> 8);
    uStack_48 = 0x59616f;
    (**(code **)(*piVar2 + 8))();
    uStack_48 = 4;
    *(ushort *)(param_1 + 8) = (ushort)ppuStack_34 * 0x100 + ((ushort)ppuStack_34 >> 8);
    pppuStack_4c = &ppuStack_34;
    (**(code **)(*piVar2 + 8))();
    pppuVar7 = &ppuStack_3c;
    (**(code **)(*piVar2 + 8))(pppuVar7,4);
    (**(code **)(*piVar2 + 0x10))(0x54);
    ppppuVar5 = &pppuStack_4c;
    (**(code **)(*piVar2 + 8))(ppppuVar5,4);
    cVar6 = (char)((uint)ppppuVar5 >> 0x18);
    (**(code **)(*piVar2 + 0x10))(0x194,1);
    if (cVar6 == '\x01') {
      *(undefined1 *)(param_1 + 0xb) = 1;
    }
    else {
      if (cVar6 != '\0') {
        return 0;
      }
      *(undefined1 *)(param_1 + 0xb) = 0;
    }
    uVar1 = *(ushort *)(param_1 + 8);
    if (((uVar1 < 5) && (*(byte *)(param_1 + 10) < 3)) && (*(byte *)(param_1 + 10) != 0)) {
      if ((uVar1 == 4) || (puVar3 = &DAT_00666a38, uVar1 == 2)) {
        puVar3 = &DAT_00666e58;
      }
      iVar4 = param_1 + 0xc;
      FUN_0056fdb0(puVar3);
      uRam00000001 = (uint)*(ushort *)(param_1 + 4);
      *pppuVar7 = (undefined1 **)(uint)*(ushort *)(param_1 + 6);
      FUN_0056fdb0(iVar4);
      *(undefined1 *)pppuStack_4c = 0;
      return 1;
    }
  }
  return 0;
}


