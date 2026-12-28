
/* ==== FUN_0048e6f9 @ 0048e6f9 ==== 
 * signature: undefined FUN_0048e6f9(void)
 * body: 0048e6f9-0048e8bd
 */

uint * FUN_0048e6f9(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int extraout_ECX;
  uint *extraout_ECX_00;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  int iVar7;
  
  timeGetTime();
  uVar2 = (**(code **)(extraout_ECX + -0x75))();
  *extraout_ECX_00 = uVar2 & 0xffffff08;
  extraout_ECX_00[1] = param_3._1_4_;
  *(undefined1 *)(extraout_ECX_00 + 4) = 0;
  *(undefined4 *)((int)extraout_ECX_00 + 0x11) = 0;
  *(undefined2 *)((int)extraout_ECX_00 + 0x15) = 0;
  *(undefined2 *)((int)extraout_ECX_00 + 0x17) = 0;
  *(undefined4 *)((int)extraout_ECX_00 + 0x19) = 0;
  *(undefined2 *)((int)extraout_ECX_00 + 0x1d) = 0;
  *(undefined2 *)((int)extraout_ECX_00 + 0x1f) = 0;
  *(undefined4 *)((int)extraout_ECX_00 + 0x21) = 0;
  *(undefined2 *)((int)extraout_ECX_00 + 0x25) = 0;
  *(undefined2 *)((int)extraout_ECX_00 + 0x27) = 0;
  extraout_ECX_00[2] = *(uint *)(*(int *)(*(int *)(*extraout_ECX_00 + 0x10) + 0x98) + 0x20);
  iVar7 = 0;
  if (0 < (int)extraout_ECX_00[1]) {
    stack0x00000009 = 0xd8;
    do {
      fVar6 = (float10)(**(code **)(**(int **)(stack0x00000009 + *extraout_ECX_00) + 0x18))();
      extraout_ECX_00[2] = (uint)(float)fVar6;
      uVar2 = (uint)*(ushort *)((int)extraout_ECX_00 + 0x25);
      if ((uint)*(ushort *)((int)extraout_ECX_00 + 0x27) < uVar2 + 1) {
        uVar4 = uVar2;
        if (*(ushort *)((int)extraout_ECX_00 + 0x25) < 2) {
          uVar4 = 1;
        }
        param_3._1_4_ = uVar4 + uVar2;
        if ((uint)DAT_0063fdc4 < uVar4 + uVar2) {
          param_3._1_4_ = (uint)DAT_0063fdc4;
        }
        uVar3 = FUN_004e3200((int)&param_3 + 1);
        FUN_0054f320(*(int *)((int)extraout_ECX_00 + 0x21),
                     *(int *)((int)extraout_ECX_00 + 0x21) +
                     (uint)*(ushort *)((int)extraout_ECX_00 + 0x25) * 4,uVar3);
        FUN_0047bb80(*(undefined4 *)((int)extraout_ECX_00 + 0x21),
                     (uint)*(ushort *)((int)extraout_ECX_00 + 0x27) << 2);
        *(undefined4 *)((int)extraout_ECX_00 + 0x21) = uVar3;
        *(undefined2 *)((int)extraout_ECX_00 + 0x27) = param_3._1_2_;
      }
      puVar1 = (undefined4 *)
               (*(int *)((int)extraout_ECX_00 + 0x21) +
               (uint)*(ushort *)((int)extraout_ECX_00 + 0x25) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      *(short *)((int)extraout_ECX_00 + 0x25) = *(short *)((int)extraout_ECX_00 + 0x25) + 1;
      uVar2 = (uint)*(ushort *)((int)extraout_ECX_00 + 0x15);
      if ((uint)*(ushort *)((int)extraout_ECX_00 + 0x17) < uVar2 + 1) {
        uVar4 = uVar2;
        if (*(ushort *)((int)extraout_ECX_00 + 0x15) < 2) {
          uVar4 = 1;
        }
        uVar5 = uVar4 + uVar2;
        if ((uint)DAT_0063fdc4 < uVar4 + uVar2) {
          uVar5 = (uint)DAT_0063fdc4;
        }
        FUN_0048de20(uVar5);
      }
      puVar1 = (undefined4 *)
               (*(int *)((int)extraout_ECX_00 + 0x11) +
               (uint)*(ushort *)((int)extraout_ECX_00 + 0x15) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      *(short *)((int)extraout_ECX_00 + 0x15) = *(short *)((int)extraout_ECX_00 + 0x15) + 1;
      uVar2 = *(ushort *)((int)extraout_ECX_00 + 0x1d) + 1;
      if (*(ushort *)((int)extraout_ECX_00 + 0x1f) < uVar2) {
        uVar3 = FUN_00558420(uVar2);
        FUN_0048de20(uVar3);
      }
      puVar1 = (undefined4 *)
               (*(int *)((int)extraout_ECX_00 + 0x19) +
               (uint)*(ushort *)((int)extraout_ECX_00 + 0x1d) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      *(short *)((int)extraout_ECX_00 + 0x1d) = *(short *)((int)extraout_ECX_00 + 0x1d) + 1;
      iVar7 = iVar7 + 1;
      register0x00000008 = stack0x00000009 + 4;
    } while (iVar7 < (int)extraout_ECX_00[1]);
  }
  extraout_ECX_00[2] = (uint)((float)extraout_ECX_00[2] * 10.0);
  return extraout_ECX_00;
}


