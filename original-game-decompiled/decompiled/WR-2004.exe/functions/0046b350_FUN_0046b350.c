
/* ==== FUN_0046b350 @ 0046b350 ==== 
 * signature: undefined FUN_0046b350(void)
 * body: 0046b350-0046b4eb
 */

void __fastcall FUN_0046b350(int param_1)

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
    FUN_004bf620(*(int *)(param_1 + 0x8c) + 0x1d0);
    if ((local_8 != 0) && (*(int *)(local_8 + 8) != 0)) {
      FUN_00475e60(*(int *)(local_8 + 8) + 0x54);
      if ((((local_8 != 0) && (iVar1 = *(int *)(local_8 + 8), iVar1 != 0)) &&
          (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
        FUN_004020d0(iVar1);
      }
      FUN_0041b5d0();
      goto LAB_0046b3d7;
    }
    FUN_0041b5d0();
  }
  FUN_00475d20(&DAT_00654ebc);
LAB_0046b3d7:
  cVar2 = FUN_00476060(local_c);
  if (cVar2 != '\0') {
    puVar7 = local_c;
    puVar6 = local_4;
    FUN_004758b0(&local_8,&DAT_0062fff8);
    FUN_00475820(puVar6,puVar7);
    FUN_00475e70();
    uVar3 = (uint)*(ushort *)(param_1 + 0x94);
    if ((uint)*(ushort *)(param_1 + 0x96) < uVar3 + 1) {
      uVar5 = uVar3;
      if (uVar3 < 2) {
        uVar5 = 1;
      }
      local_8 = uVar3 + uVar5;
      if ((uint)DAT_00631b00 < uVar3 + uVar5) {
        local_8 = (uint)DAT_00631b00;
      }
      uVar4 = FUN_0048be90(&local_8);
      FUN_004751a0(*(int *)(param_1 + 0x90),
                   *(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x94) * 4,uVar4);
      FUN_00479a20(*(undefined4 *)(param_1 + 0x90),(uint)*(ushort *)(param_1 + 0x96) << 2);
      *(undefined4 *)(param_1 + 0x90) = uVar4;
      *(undefined2 *)(param_1 + 0x96) = (undefined2)local_8;
    }
    if (*(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x94) * 4 != 0) {
      FUN_00475e60(local_4);
    }
    *(short *)(param_1 + 0x94) = *(short *)(param_1 + 0x94) + 1;
    FUN_00475eb0(local_c);
    FUN_00475e70();
  }
  FUN_00475e70();
  return;
}


