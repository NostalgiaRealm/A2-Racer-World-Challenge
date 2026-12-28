
/* ==== FUN_0047f4a0 @ 0047f4a0 ==== 
 * signature: undefined FUN_0047f4a0(void)
 * body: 0047f4a0-0047f727
 */

int FUN_0047f4a0(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int local_10;
  int local_4;
  
  iVar10 = 0;
  iVar8 = 0;
  iVar6 = 0;
  local_4 = 0;
  if (param_3 < 1) {
    return 0;
  }
  do {
    bVar3 = *(byte *)(iVar8 + param_2);
    if (bVar3 < 0xf8) goto LAB_0047f6ee;
    iVar7 = iVar6;
    switch(bVar3) {
    case 0xf8:
      uVar2 = *(undefined1 *)(iVar8 + 1 + param_2);
      uVar1 = *(undefined1 *)(iVar8 + 2 + param_2);
      iVar10 = iVar10 + 300;
      iVar9 = iVar8 + 3;
      iVar8 = iVar8 + 3;
      for (uVar4 = (uint)*(byte *)(iVar9 + param_2); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)(param_1 + iVar7) =
             *(undefined1 *)((iVar6 - (uint)CONCAT11(uVar1,uVar2)) + param_1);
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + -1;
      }
      break;
    case 0xf9:
      bVar3 = *(byte *)(iVar8 + 1 + param_2);
      iVar8 = iVar8 + 2;
      iVar10 = iVar10 + 200;
      for (uVar4 = (uint)*(byte *)(iVar8 + param_2); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)(param_1 + iVar7) = *(undefined1 *)((iVar6 - (uint)bVar3) + param_1);
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + -1;
      }
      break;
    case 0xfa:
      bVar3 = *(byte *)(iVar8 + 1 + param_2);
      iVar8 = iVar8 + 1;
      *(byte *)(param_1 + iVar6) = bVar3;
      iVar10 = iVar10 + 100;
      *(byte *)(param_1 + iVar6 + 1) = bVar3;
      iVar6 = iVar6 + 2;
      goto LAB_0047f6ee;
    case 0xfb:
      bVar3 = *(byte *)(iVar8 + 1 + param_2);
      uVar4 = (uint)*(byte *)(iVar8 + 2 + param_2);
      iVar8 = iVar8 + 2;
      iVar10 = iVar10 + 200;
      local_10 = 0;
      if (uVar4 != 0) {
        do {
          *(undefined1 *)(param_1 + iVar7) =
               *(undefined1 *)((local_10 - (uint)bVar3) + iVar6 + param_1);
          iVar7 = iVar7 + 1;
          local_10 = local_10 + 1;
        } while (local_10 < (int)uVar4);
      }
      break;
    case 0xfc:
      uVar2 = *(undefined1 *)(iVar8 + 1 + param_2);
      uVar1 = *(undefined1 *)(iVar8 + 2 + param_2);
      iVar10 = iVar10 + 300;
      uVar4 = (uint)*(byte *)(iVar8 + 3 + param_2);
      iVar8 = iVar8 + 3;
      local_10 = 0;
      if (uVar4 != 0) {
        do {
          *(undefined1 *)(param_1 + iVar7) =
               *(undefined1 *)((local_10 - (uint)CONCAT11(uVar1,uVar2)) + iVar6 + param_1);
          iVar7 = iVar7 + 1;
          local_10 = local_10 + 1;
        } while (local_10 < (int)uVar4);
      }
      break;
    case 0xfd:
      uVar2 = *(undefined1 *)(iVar8 + 1 + param_2);
      iVar9 = iVar8 + 2;
      iVar8 = iVar8 + 3;
      iVar10 = iVar10 + 300;
      uVar4 = (uint)CONCAT11(*(undefined1 *)(iVar8 + param_2),*(undefined1 *)(iVar9 + param_2));
      goto joined_r0x0047f6de;
    case 0xfe:
      uVar2 = *(undefined1 *)(iVar8 + 1 + param_2);
      uVar4 = (uint)*(byte *)(iVar8 + 2 + param_2);
      iVar8 = iVar8 + 2;
      iVar10 = iVar10 + 200;
joined_r0x0047f6de:
      if (uVar4 != 0) {
        puVar11 = (undefined4 *)(param_1 + iVar6);
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar11 = CONCAT22(CONCAT11(uVar2,uVar2),CONCAT11(uVar2,uVar2));
          puVar11 = puVar11 + 1;
        }
        for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar11 = uVar2;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        iVar7 = iVar6 + uVar4;
      }
      break;
    case 0xff:
      bVar3 = *(byte *)(iVar8 + 1 + param_2);
      iVar8 = iVar8 + 1;
      iVar10 = iVar10 + 100;
LAB_0047f6ee:
      *(byte *)(param_1 + iVar6) = bVar3;
      iVar7 = iVar6 + 1;
      break;
    default:
      goto switchD_0047f4eb_default;
    }
    iVar8 = iVar8 + 1;
    iVar10 = iVar10 + 100;
switchD_0047f4eb_default:
    if (local_4 != iVar10 / param_3) {
      local_4 = iVar10 / param_3;
    }
    iVar6 = iVar7;
    if (param_3 <= iVar8) {
      return iVar7;
    }
  } while( true );
}


