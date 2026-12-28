
/* ==== FUN_005fa800 @ 005fa800 ==== 
 * signature: undefined FUN_005fa800(void)
 * body: 005fa800-005faa76
 */

bool __fastcall FUN_005fa800(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int local_10;
  
  iVar4 = *(int *)(param_1 + 0x14);
  local_10 = *(int *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x18) == '\0') {
    local_10 = local_10 + -5;
  }
  iVar5 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 4);
  iVar11 = *(int *)(param_1 + 0x24);
  do {
    if ((iVar5 - iVar6 <= iVar11) || (iVar9 = *(int *)(param_1 + 0x14), local_10 <= iVar9)) {
      return iVar4 != *(int *)(param_1 + 0x14);
    }
    iVar7 = *(int *)(param_1 + 8);
    bVar1 = *(byte *)(iVar7 + iVar9);
    if (bVar1 < 0xf8) {
      *(byte *)(*(int *)(param_1 + 0x1c) + iVar11) = bVar1;
      goto LAB_005faa4a;
    }
    switch(bVar1) {
    case 0xf8:
      *(int *)(param_1 + 0x14) = iVar9 + 1;
      uVar3 = *(undefined1 *)(iVar9 + 1 + iVar7);
      *(int *)(param_1 + 0x14) = iVar9 + 2;
      uVar2 = *(undefined1 *)(iVar9 + 2 + iVar7);
      *(int *)(param_1 + 0x14) = iVar9 + 3;
      uVar10 = (uint)*(byte *)(iVar9 + 3 + iVar7);
      iVar9 = 0;
      if (uVar10 != 0) {
        do {
          *(undefined1 *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x24)) =
               *(undefined1 *)
                (((*(int *)(param_1 + 0x1c) - iVar9) - (uint)CONCAT11(uVar2,uVar3)) + iVar11);
          iVar9 = iVar9 + 1;
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        } while (iVar9 < (int)uVar10);
      }
      goto LAB_005faa51;
    case 0xf9:
      *(int *)(param_1 + 0x14) = iVar9 + 1;
      bVar1 = *(byte *)(iVar9 + 1 + iVar7);
      *(int *)(param_1 + 0x14) = iVar9 + 2;
      uVar10 = (uint)*(byte *)(iVar9 + 2 + iVar7);
      iVar9 = 0;
      if (uVar10 != 0) {
        do {
          *(undefined1 *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x24)) =
               *(undefined1 *)(((*(int *)(param_1 + 0x1c) - iVar9) - (uint)bVar1) + iVar11);
          iVar9 = iVar9 + 1;
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        } while (iVar9 < (int)uVar10);
      }
      goto LAB_005faa51;
    case 0xfa:
      *(int *)(param_1 + 0x14) = iVar9 + 1;
      uVar3 = *(undefined1 *)(iVar9 + 1 + iVar7);
      *(undefined1 *)(*(int *)(param_1 + 0x1c) + iVar11) = uVar3;
      iVar11 = *(int *)(param_1 + 0x24) + 1;
      *(int *)(param_1 + 0x24) = iVar11;
      *(undefined1 *)(iVar11 + *(int *)(param_1 + 0x1c)) = uVar3;
      iVar11 = *(int *)(param_1 + 0x24) + 1;
      *(int *)(param_1 + 0x24) = iVar11;
      *(undefined1 *)(iVar11 + *(int *)(param_1 + 0x1c)) = uVar3;
      goto LAB_005faa4a;
    case 0xfb:
      *(int *)(param_1 + 0x14) = iVar9 + 1;
      bVar1 = *(byte *)(iVar9 + 1 + iVar7);
      *(int *)(param_1 + 0x14) = iVar9 + 2;
      uVar10 = (uint)*(byte *)(iVar9 + 2 + iVar7);
      iVar11 = iVar11 + *(int *)(param_1 + 0x1c);
      FUN_00554230(iVar11,iVar11 - (uint)bVar1,uVar10);
      iVar11 = *(int *)(param_1 + 0x24) + uVar10;
      break;
    case 0xfc:
      *(int *)(param_1 + 0x14) = iVar9 + 1;
      uVar3 = *(undefined1 *)(iVar9 + 1 + iVar7);
      *(int *)(param_1 + 0x14) = iVar9 + 2;
      uVar2 = *(undefined1 *)(iVar9 + 2 + iVar7);
      *(int *)(param_1 + 0x14) = iVar9 + 3;
      uVar10 = (uint)*(byte *)(iVar9 + 3 + iVar7);
      iVar11 = iVar11 + *(int *)(param_1 + 0x1c);
      FUN_00554230(iVar11,iVar11 - (uint)CONCAT11(uVar2,uVar3),uVar10);
      iVar11 = *(int *)(param_1 + 0x24) + uVar10;
      break;
    case 0xfd:
      *(int *)(param_1 + 0x14) = iVar9 + 1;
      uVar3 = *(undefined1 *)(iVar9 + 1 + iVar7);
      *(int *)(param_1 + 0x14) = iVar9 + 2;
      uVar2 = *(undefined1 *)(iVar9 + 2 + iVar7);
      *(int *)(param_1 + 0x14) = iVar9 + 3;
      uVar8 = CONCAT11(*(undefined1 *)(iVar9 + 3 + iVar7),uVar2);
      puVar12 = (undefined4 *)(*(int *)(param_1 + 0x1c) + iVar11);
      for (uVar10 = (uint)(uVar8 >> 2); uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar12 = CONCAT22(CONCAT11(uVar3,uVar3),CONCAT11(uVar3,uVar3));
        puVar12 = puVar12 + 1;
      }
      for (uVar10 = uVar8 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined1 *)puVar12 = uVar3;
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      iVar11 = *(int *)(param_1 + 0x24) + (uint)uVar8;
      break;
    case 0xfe:
      *(int *)(param_1 + 0x14) = iVar9 + 1;
      uVar3 = *(undefined1 *)(iVar9 + 1 + iVar7);
      *(int *)(param_1 + 0x14) = iVar9 + 2;
      bVar1 = *(byte *)(iVar9 + 2 + iVar7);
      puVar12 = (undefined4 *)(*(int *)(param_1 + 0x1c) + iVar11);
      for (uVar10 = (uint)(bVar1 >> 2); uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar12 = CONCAT22(CONCAT11(uVar3,uVar3),CONCAT11(uVar3,uVar3));
        puVar12 = puVar12 + 1;
      }
      for (uVar10 = bVar1 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined1 *)puVar12 = uVar3;
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      iVar11 = *(int *)(param_1 + 0x24) + (uint)bVar1;
      break;
    case 0xff:
      *(int *)(param_1 + 0x14) = iVar9 + 1;
      *(undefined1 *)(*(int *)(param_1 + 0x1c) + iVar11) = *(undefined1 *)(iVar9 + 1 + iVar7);
LAB_005faa4a:
      iVar11 = *(int *)(param_1 + 0x24) + 1;
      break;
    default:
      goto switchD_005fa875_default;
    }
    *(int *)(param_1 + 0x24) = iVar11;
LAB_005faa51:
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
switchD_005fa875_default:
    iVar11 = *(int *)(param_1 + 0x24);
  } while( true );
}


