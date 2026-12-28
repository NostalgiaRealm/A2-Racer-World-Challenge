
/* ==== FUN_0048020d @ 0048020d ==== 
 * signature: undefined FUN_0048020d(void)
 * body: 0048020d-0048020f
 */

void __fastcall FUN_0048020d(undefined4 param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int in_EAX;
  int *piVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 unaff_EBX;
  int iVar8;
  int iVar9;
  undefined4 uStack00000040;
  
  puVar5 = (undefined1 *)CONCAT31((int3)((uint)param_1 >> 8),1);
  piVar3 = (int *)(in_EAX + -1);
  *(char *)(in_EAX + -0x40ffb800) = *(char *)(in_EAX + -0x40ffb800) + (char)((uint)unaff_EBX >> 8);
  *piVar3 = (int)(puVar5 + *piVar3);
  *puVar5 = 0x48;
  iVar6 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11((char)((uint)param_1 >> 8) + '\x01',1));
  *piVar3 = *piVar3 + iVar6;
  uVar4 = CONCAT22((short)((uint)piVar3 >> 0x10),CONCAT11((byte)piVar3 / 1,(byte)piVar3)) &
          0xffffff00;
  piVar3 = (int *)(uVar4 - 1);
  *piVar3 = *piVar3 + iVar6;
  piVar7 = (int *)(iVar6 + -1);
  if (piVar7 == (int *)0x0) {
    piVar3 = (int *)(uVar4 - 2);
  }
  *(char *)piVar3 = (char)*piVar3 + (char)piVar3;
  *param_2 = (int)(*param_2 + (int)piVar3);
  uStack00000040 = 0x480271;
  FUN_0045d270();
  uStack00000040 = 0x480278;
  FUN_0045d3b0();
  if (*(int *)(iVar6 + 0x163) != 0) {
    uStack00000040 = 0x480290;
    uStack00000040 = __ftol();
    FUN_0047f180();
  }
  uStack00000040 = CONCAT31((int3)((uint)unaff_EBX >> 8),(char)unaff_EBX * '\x02');
  FUN_0056c4f0();
  uVar1 = *(ushort *)(iVar6 + 0xf7);
  iVar9 = 0;
  if (uVar1 != 0) {
    do {
      iVar8 = *(int *)(*(int *)(iVar6 + 0xf3) + iVar9 * 4);
      if ((*(int *)(iVar8 + 8) != 0) && (*(char *)(iVar8 + 0x65) != '\0')) {
        FUN_0056c520();
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)uVar1);
  }
  FUN_004de6b0();
  iVar9 = *(int *)(iVar6 + 0xcb);
  if (iVar9 != 5) {
    *(undefined4 *)(iVar6 + 0xcb) = 5;
  }
  (**(code **)(*piVar7 + 0xcc))();
  if (*(int *)(iVar6 + 0xcb) != iVar9) {
    *(int *)(iVar6 + 0xcb) = iVar9;
  }
  (**(code **)(*piVar7 + 0xcc))();
  if (*(int *)(iVar6 + 0x167) != 0) {
    FUN_0056c520();
  }
  iVar9 = *(int *)(iVar6 + 0xe7);
  if ((iVar9 != 0) && (*(char *)(iVar9 + 0x60) != '\0')) {
    iVar8 = 0;
    if (*(short *)(iVar9 + 0x5c) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(iVar9 + 0x58) + iVar8 * 4);
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0x24) != '\0')) {
          FUN_0056c520();
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)*(ushort *)(iVar9 + 0x5c));
    }
    uVar1 = *(ushort *)(iVar9 + 0x10);
    iVar8 = 0;
    if (uVar1 != 0) {
      do {
        iVar2 = *(int *)(*(int *)(iVar9 + 0xc) + iVar8 * 4);
        if ((*(int *)(iVar2 + 8) != 0) && (*(char *)(iVar2 + 0x65) != '\0')) {
          FUN_0056c520();
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)uVar1);
    }
  }
  if (*(int *)(iVar6 + 0x163) != 0) {
    FUN_0056c520();
  }
  FUN_0056c8a0();
  return;
}


