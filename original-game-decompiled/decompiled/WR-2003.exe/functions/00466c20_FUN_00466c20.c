
/* ==== FUN_00466c20 @ 00466c20 ==== 
 * signature: undefined FUN_00466c20(void)
 * body: 00466c20-00466d1f
 */

void __thiscall FUN_00466c20(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (*(char *)(param_1 + 0x19) != '\0') {
    *(undefined1 *)(param_1 + 0x19) = 0;
    puVar3 = (undefined4 *)FUN_00423d90(0x1c);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00405620();
      puVar3[1] = 0;
      puVar3[2] = 0;
      *(undefined1 *)(puVar3 + 3) = 0;
      *(undefined1 *)((int)puVar3 + 0xd) = 0;
      *(undefined1 *)((int)puVar3 + 0xe) = 0;
      *puVar3 = &PTR_FUN_00615f7c;
      FUN_00478090(&DAT_006645d8);
      puVar3[5] = param_2;
      *puVar3 = &PTR_FUN_00616a00;
    }
    iVar2 = *(int *)(param_1 + 8);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = iVar2;
      uVar4 = (uint)*(ushort *)(iVar2 + 0x1c);
      if ((uint)*(ushort *)(iVar2 + 0x1e) < uVar4 + 1) {
        uVar6 = uVar4;
        if (*(ushort *)(iVar2 + 0x1c) < 2) {
          uVar6 = 1;
        }
        param_2 = uVar6 + uVar4;
        if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
          param_2 = (uint)DAT_0063fdc4;
        }
        uVar5 = FUN_004e3200(&param_2);
        FUN_0054f320(*(int *)(iVar2 + 0x18),
                     *(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 4,uVar5);
        FUN_0047bb80(*(undefined4 *)(iVar2 + 0x18),(uint)*(ushort *)(iVar2 + 0x1e) << 2);
        *(undefined4 *)(iVar2 + 0x18) = uVar5;
        *(undefined2 *)(iVar2 + 0x1e) = (undefined2)param_2;
      }
      puVar1 = (undefined4 *)(*(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = puVar3;
      }
      *(short *)(iVar2 + 0x1c) = *(short *)(iVar2 + 0x1c) + 1;
    }
  }
  return;
}


