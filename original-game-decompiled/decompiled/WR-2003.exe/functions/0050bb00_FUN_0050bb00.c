
/* ==== FUN_0050bb00 @ 0050bb00 ==== 
 * signature: undefined FUN_0050bb00(void)
 * body: 0050bb00-0050bc6b
 */

void __fastcall FUN_0050bb00(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 *puStack_c;
  int local_8;
  int local_4;
  
  local_4 = param_1;
  thunk_FUN_004825b0();
  iVar5 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar5 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 4) = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  local_8 = *(int *)(param_1 + 4);
  FUN_0047bb80(local_8,(uint)*(ushort *)(param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  uVar4 = 0;
  iVar5 = FUN_00554760();
  if (*(short *)(iVar5 + 4) != 0) {
    do {
      iVar5 = FUN_00423d90(0x18);
      if (iVar5 == 0) {
        puStack_c = (undefined4 *)0x0;
      }
      else {
        puStack_c = (undefined4 *)FUN_0050b650();
      }
      FUN_0050f7f0(&puStack_c);
      uVar4 = uVar4 + 1;
      iVar5 = FUN_00554760();
    } while (uVar4 < *(ushort *)(iVar5 + 4));
  }
  uVar4 = 0;
  iVar5 = FUN_00554760();
  if (*(short *)(iVar5 + 4) != 0) {
    do {
      FUN_005550e0(&puStack_c,uVar4);
      if (puStack_c != (undefined4 *)0x0) {
        iVar5 = puStack_c[1];
        puStack_c[1] = iVar5 + -1;
        if ((iVar5 + -1 == 0) && (puStack_c[1] = -1, puStack_c != (undefined4 *)0x0)) {
          (**(code **)*puStack_c)(1);
        }
      }
      uVar2 = FUN_00554690();
      uVar3 = FUN_0050bc80();
      uVar7 = extraout_ECX;
      FUN_00478090(uVar3);
      local_8 = FUN_0050bc70(uVar7);
      fVar6 = (float)local_8 * 0.01;
      FUN_0050bc90(uVar2);
      FUN_0050b7a0(fVar6,uVar7);
      uVar4 = uVar4 + 1;
      iVar5 = FUN_00554760();
    } while (uVar4 < *(ushort *)(iVar5 + 4));
  }
  return;
}


