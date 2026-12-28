
/* ==== FUN_0047d4b0 @ 0047d4b0 ==== 
 * signature: undefined FUN_0047d4b0(void)
 * body: 0047d4b0-0047d6e3
 */

int FUN_0047d4b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint local_8;
  int local_4;
  
  iVar11 = 0;
  iVar9 = 0;
  iVar8 = 0;
  local_4 = 0;
  if (0 < param_3) {
    do {
      bVar4 = *(byte *)(iVar9 + param_2);
      if (bVar4 < 0xf8) goto LAB_0047d6b5;
      switch(bVar4) {
      case 0xf8:
        iVar10 = iVar9 + 1;
        iVar1 = iVar9 + 2;
        iVar11 = iVar11 + 300;
        iVar2 = iVar9 + 3;
        iVar9 = iVar9 + 3;
        if (*(char *)(iVar2 + param_2) != '\0') {
          local_8 = (uint)*(byte *)(iVar9 + param_2);
          puVar5 = (undefined1 *)
                   ((iVar8 - (uint)CONCAT11(*(undefined1 *)(iVar1 + param_2),
                                            *(undefined1 *)(iVar10 + param_2))) + param_1);
          do {
            *(undefined1 *)(param_1 + iVar8) = *puVar5;
            iVar8 = iVar8 + 1;
            puVar5 = puVar5 + -1;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
        break;
      case 0xf9:
        iVar10 = iVar9 + 1;
        iVar1 = iVar9 + 2;
        iVar9 = iVar9 + 2;
        iVar11 = iVar11 + 200;
        if (*(char *)(iVar1 + param_2) != '\0') {
          local_8 = (uint)*(byte *)(iVar9 + param_2);
          puVar5 = (undefined1 *)((iVar8 - (uint)*(byte *)(iVar10 + param_2)) + param_1);
          do {
            *(undefined1 *)(param_1 + iVar8) = *puVar5;
            iVar8 = iVar8 + 1;
            puVar5 = puVar5 + -1;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
        break;
      case 0xfa:
        bVar4 = *(byte *)(iVar9 + 1 + param_2);
        iVar9 = iVar9 + 1;
        *(byte *)(param_1 + iVar8) = bVar4;
        iVar11 = iVar11 + 100;
        *(byte *)(param_1 + iVar8 + 1) = bVar4;
        iVar8 = iVar8 + 2;
        goto LAB_0047d6b5;
      case 0xfb:
        iVar10 = iVar9 + 1;
        iVar1 = iVar9 + 2;
        iVar9 = iVar9 + 2;
        iVar11 = iVar11 + 200;
        if (*(char *)(iVar1 + param_2) != '\0') {
          local_8 = (uint)*(byte *)(iVar9 + param_2);
          puVar5 = (undefined1 *)((iVar8 - (uint)*(byte *)(iVar10 + param_2)) + param_1);
          do {
            *(undefined1 *)(param_1 + iVar8) = *puVar5;
            iVar8 = iVar8 + 1;
            puVar5 = puVar5 + 1;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
        break;
      case 0xfc:
        iVar10 = iVar9 + 1;
        iVar1 = iVar9 + 2;
        iVar11 = iVar11 + 300;
        iVar2 = iVar9 + 3;
        iVar9 = iVar9 + 3;
        if (*(char *)(iVar2 + param_2) != '\0') {
          local_8 = (uint)*(byte *)(iVar9 + param_2);
          puVar5 = (undefined1 *)
                   ((iVar8 - (uint)CONCAT11(*(undefined1 *)(iVar1 + param_2),
                                            *(undefined1 *)(iVar10 + param_2))) + param_1);
          do {
            *(undefined1 *)(param_1 + iVar8) = *puVar5;
            iVar8 = iVar8 + 1;
            puVar5 = puVar5 + 1;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
        break;
      case 0xfd:
        uVar3 = *(undefined1 *)(iVar9 + 1 + param_2);
        iVar10 = iVar9 + 2;
        iVar9 = iVar9 + 3;
        iVar11 = iVar11 + 300;
        uVar7 = (uint)CONCAT11(*(undefined1 *)(iVar9 + param_2),*(undefined1 *)(iVar10 + param_2));
        goto joined_r0x0047d677;
      case 0xfe:
        uVar3 = *(undefined1 *)(iVar9 + 1 + param_2);
        uVar7 = (uint)*(byte *)(iVar9 + 2 + param_2);
        iVar9 = iVar9 + 2;
        iVar11 = iVar11 + 200;
joined_r0x0047d677:
        if (uVar7 != 0) {
          puVar12 = (undefined4 *)(param_1 + iVar8);
          for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar12 = CONCAT22(CONCAT11(uVar3,uVar3),CONCAT11(uVar3,uVar3));
            puVar12 = puVar12 + 1;
          }
          for (uVar6 = uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar12 = uVar3;
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          iVar8 = iVar8 + uVar7;
        }
        break;
      case 0xff:
        bVar4 = *(byte *)(iVar9 + 1 + param_2);
        iVar9 = iVar9 + 1;
        iVar11 = iVar11 + 100;
LAB_0047d6b5:
        *(byte *)(param_1 + iVar8) = bVar4;
        iVar8 = iVar8 + 1;
        break;
      default:
        goto switchD_0047d4f1_default;
      }
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + 100;
switchD_0047d4f1_default:
      if (local_4 != iVar11 / param_3) {
        local_4 = iVar11 / param_3;
      }
    } while (iVar9 < param_3);
  }
  return iVar8;
}


