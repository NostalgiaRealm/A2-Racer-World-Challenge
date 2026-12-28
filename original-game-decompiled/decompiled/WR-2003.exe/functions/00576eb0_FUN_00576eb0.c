
/* ==== FUN_00576eb0 @ 00576eb0 ==== 
 * signature: undefined FUN_00576eb0(void)
 * body: 00576eb0-005771cf
 */

undefined4 __thiscall FUN_00576eb0(int param_1,int *param_2)

{
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  uint unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 ***pppuStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined1 **ppuStack_cc;
  undefined4 uStack_c8;
  undefined4 **ppuStack_c4;
  uint uStack_c0;
  undefined1 **ppuStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  uint uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined1 *puStack_a4;
  int *piStack_a0;
  undefined4 **ppuStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 *local_6c;
  undefined4 uStack_68;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  undefined1 local_4 [4];
  
  uStack_98 = 1;
  ppuStack_9c = &local_6c;
  piStack_a0 = param_2;
  puStack_a4 = (undefined1 *)0x576ed0;
  FUN_0045b8a0();
  if (local_6c != (undefined4 *)0x20534444) {
    return 0;
  }
  uStack_98 = 4;
  ppuStack_9c = (undefined4 **)local_4;
  piStack_a0 = (int *)0x576efe;
  (**(code **)(*param_2 + 8))();
  piStack_a0 = (int *)0x4;
  puStack_a4 = &stack0xffffff78;
  uStack_a8 = 0x576f0c;
  (**(code **)(*param_2 + 8))();
  if ((unaff_ESI & 0x81007) != 0x81007) {
    return 0;
  }
  uStack_a8 = 4;
  uStack_b0 = 0x576f3a;
  puStack_ac = (undefined4 *)(param_1 + 4);
  (**(code **)(*param_2 + 8))();
  iStack_b4 = param_1 + 8;
  uStack_b0 = 4;
  uStack_b8 = 0x576f47;
  (**(code **)(*param_2 + 8))();
  uStack_b8 = 4;
  ppuStack_bc = &puStack_a4;
  uStack_c0 = 0x576f55;
  (**(code **)(*param_2 + 8))();
  uStack_c0 = 4;
  ppuStack_c4 = &puStack_ac;
  uStack_c8 = 0x576f63;
  (**(code **)(*param_2 + 8))();
  if (((uStack_b0 & 0x20) != 0) && (iStack_b4 != 0)) {
    return 0;
  }
  uStack_c8 = 4;
  ppuStack_cc = &puStack_a4;
  uStack_d0 = 0x576f8f;
  (**(code **)(*param_2 + 8))();
  uStack_d0 = 1;
  uStack_d4 = 0x2c;
  uStack_d8 = 0x576f9e;
  (**(code **)(*param_2 + 0x10))();
  uStack_d8 = 4;
  pppuStack_dc = &ppuStack_c4;
  (**(code **)(*param_2 + 8))();
  puVar3 = &uStack_b8;
  (**(code **)(*param_2 + 8))(puVar3,4);
  if ((uStack_c0 & 4) == 0) {
    return 0;
  }
  puVar2 = &uStack_c8;
  (**(code **)(*param_2 + 8))(puVar2,4);
  if (uStack_d0 == 0x31545844) {
    FUN_00591a20(4);
    *(undefined4 ***)(param_1 + 0x10) = ppuStack_9c;
    *(undefined4 *)(param_1 + 0x14) = uStack_98;
    *(undefined4 *)(param_1 + 0x18) = unaff_EDI;
    *(uint *)(param_1 + 0x1c) = unaff_ESI;
    *(undefined4 *)(param_1 + 0x20) = unaff_EBP;
    *(undefined4 *)(param_1 + 0x24) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x28) = uStack_84;
    *(undefined4 *)(param_1 + 0x2c) = uStack_80;
  }
  else if (uStack_d0 == 0x33545844) {
    FUN_00591a20(5);
    *(undefined4 *)(param_1 + 0x10) = uStack_7c;
    *(undefined4 *)(param_1 + 0x14) = uStack_78;
    *(undefined4 *)(param_1 + 0x18) = uStack_74;
    *(undefined4 **)(param_1 + 0x1c) = puStack_70;
    *(undefined4 **)(param_1 + 0x20) = local_6c;
    *(undefined4 *)(param_1 + 0x24) = uStack_68;
    *(undefined1 **)(param_1 + 0x28) = puStack_64;
    *(undefined4 *)(param_1 + 0x2c) = uStack_60;
  }
  else {
    if (uStack_d0 != 0x35545844) {
      return 0;
    }
    FUN_00591a20(6);
    *(undefined1 ***)(param_1 + 0x10) = ppuStack_bc;
    *(undefined4 *)(param_1 + 0x14) = uStack_b8;
    *(int *)(param_1 + 0x18) = iStack_b4;
    *(uint *)(param_1 + 0x1c) = uStack_b0;
    *(undefined4 **)(param_1 + 0x20) = puStack_ac;
    *(undefined4 *)(param_1 + 0x24) = uStack_a8;
    *(undefined1 **)(param_1 + 0x28) = puStack_a4;
    *(int **)(param_1 + 0x2c) = piStack_a0;
  }
  uVar1 = 0;
  (**(code **)(*param_2 + 0x10))(0x14,1);
  (**(code **)(*param_2 + 8))(&pppuStack_dc,4);
  if (((uint)puVar3 & 0x102) != 0) {
    return 0;
  }
  (**(code **)(*param_2 + 8))(&uStack_d0,4);
  if ((uStack_d8 & 0x200) != 0) {
    return 0;
  }
  (**(code **)(*param_2 + 0x10))(0xc,1);
  *puStack_70 = *(undefined4 *)(param_1 + 8);
  *local_6c = *(undefined4 *)(param_1 + 4);
  FUN_0056fdb0(param_1 + 0x10);
  if ((((uVar1 & 8) != 0) && ((uVar1 & 0x400000) != 0)) && (puVar2 != (undefined4 *)0x1)) {
    *puStack_64 = 1;
    *(undefined4 **)(param_1 + 0xc) = puVar2;
    return 1;
  }
  *puStack_64 = 0;
  *(undefined4 *)(param_1 + 0xc) = 1;
  return 1;
}


