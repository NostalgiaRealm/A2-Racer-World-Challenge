
/* ==== FUN_0046d080 @ 0046d080 ==== 
 * signature: undefined FUN_0046d080(void)
 * body: 0046d080-0046d226
 */

void __fastcall FUN_0046d080(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_c [4];
  uint local_8;
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_0050fda0(*(int *)(param_1 + 0x8c) + 0x1d0);
    if ((local_8 != 0) && (*(int *)(local_8 + 8) != 0)) {
      FUN_00478090(*(int *)(local_8 + 8) + 0x54);
      if ((((local_8 != 0) && (iVar1 = *(int *)(local_8 + 8), iVar1 != 0)) &&
          (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
        FUN_00402110(iVar1);
      }
      FUN_0041bad0();
      goto LAB_0046d107;
    }
    FUN_0041bad0();
  }
  FUN_00477f50(&DAT_006633a4);
LAB_0046d107:
  cVar2 = FUN_00478290(local_c);
  if (cVar2 != '\0') {
    puVar7 = local_c;
    puVar6 = local_4;
    FUN_00477a70(&local_8,&DAT_0063e1e8);
    FUN_004779e0(puVar6,puVar7);
    FUN_004780a0();
    uVar3 = (uint)*(ushort *)(param_1 + 0x94);
    if ((uint)*(ushort *)(param_1 + 0x96) < uVar3 + 1) {
      uVar5 = uVar3;
      if (*(ushort *)(param_1 + 0x94) < 2) {
        uVar5 = 1;
      }
      local_8 = uVar5 + uVar3;
      if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
        local_8 = (uint)DAT_0063fdc4;
      }
      uVar4 = FUN_004e3200(&local_8);
      FUN_00477040(*(int *)(param_1 + 0x90),
                   *(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x94) * 4,uVar4);
      FUN_0047bb80(*(undefined4 *)(param_1 + 0x90),(uint)*(ushort *)(param_1 + 0x96) << 2);
      *(undefined4 *)(param_1 + 0x90) = uVar4;
      *(undefined2 *)(param_1 + 0x96) = (undefined2)local_8;
    }
    if (*(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x94) * 4 != 0) {
      FUN_00478090(local_4);
    }
    *(short *)(param_1 + 0x94) = *(short *)(param_1 + 0x94) + 1;
    FUN_004780e0(local_c);
    FUN_004780a0();
  }
  FUN_004780a0();
  return;
}


