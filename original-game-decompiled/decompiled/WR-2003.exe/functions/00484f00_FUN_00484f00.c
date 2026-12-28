
/* ==== FUN_00484f00 @ 00484f00 ==== 
 * signature: undefined FUN_00484f00(void)
 * body: 00484f00-0048501d
 */

undefined4 __fastcall FUN_00484f00(int param_1)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_8;
  
  iVar5 = FUN_004797f0(s_KERNING_006402e8);
  if (iVar5 == 0) {
    return 1;
  }
  puVar6 = (undefined4 *)FUN_00423d90(0x10000);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar9 = puVar6;
    for (iVar8 = 0x4000; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
  }
  *(undefined4 **)(param_1 + 0x140c) = puVar6;
  uVar1 = *(ushort *)(iVar5 + 8);
  FUN_0047c050();
  iVar5 = 0;
  if (uVar1 != 0) {
    do {
      uVar7 = FUN_0047b470(&stack0x00000004);
      FUN_004780e0(uVar7);
      FUN_004780a0();
      bVar2 = FUN_0047c130(local_8 + 6,0x2c,0);
      bVar3 = FUN_0047c130(local_8 + 6,0x2c,1);
      uVar4 = FUN_0047c130(local_8 + 6,0x2c,2);
      iVar5 = iVar5 + 1;
      *(undefined1 *)((uint)bVar2 * 0x100 + (uint)bVar3 + *(int *)(param_1 + 0x140c)) = uVar4;
    } while (iVar5 < (int)(uint)uVar1);
  }
  FUN_004780a0();
  return 1;
}


