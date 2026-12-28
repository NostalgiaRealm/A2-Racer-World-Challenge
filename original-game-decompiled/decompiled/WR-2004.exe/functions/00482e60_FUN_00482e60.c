
/* ==== FUN_00482e60 @ 00482e60 ==== 
 * signature: undefined FUN_00482e60(void)
 * body: 00482e60-00482f68
 */

undefined4 __fastcall FUN_00482e60(int param_1)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_c = param_1;
  iVar5 = FUN_004774d0(s_KERNING_00631ffc);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)thunk_FUN_00479a60(0x10000);
    puVar7 = (undefined4 *)0x0;
    if (puVar6 != (undefined4 *)0x0) {
      puVar10 = puVar6;
      for (iVar9 = 0x4000; puVar7 = puVar6, iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
    }
    *(undefined4 **)(param_1 + 0x140c) = puVar7;
    uVar1 = *(ushort *)(iVar5 + 8);
    FUN_00479ee0();
    iVar5 = 0;
    local_4 = CONCAT31(local_4._1_3_,0x2c);
    if (uVar1 != 0) {
      do {
        uVar8 = FUN_00479110(local_10);
        FUN_00475eb0(uVar8);
        FUN_00475e70();
        bVar2 = FUN_00479fc0(local_8 + 6,local_4,0);
        bVar3 = FUN_00479fc0(local_8 + 6,local_4,1);
        uVar4 = FUN_00479fc0(local_8 + 6,local_4,2);
        iVar5 = iVar5 + 1;
        *(undefined1 *)((uint)bVar2 * 0x100 + (uint)bVar3 + *(int *)(local_c + 0x140c)) = uVar4;
      } while (iVar5 < (int)(uint)uVar1);
    }
    FUN_00475e70();
  }
  return 1;
}


