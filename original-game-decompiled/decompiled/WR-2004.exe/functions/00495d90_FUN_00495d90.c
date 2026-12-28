
/* ==== FUN_00495d90 @ 00495d90 ==== 
 * signature: undefined FUN_00495d90(void)
 * body: 00495d90-00495dfd
 */

uint __thiscall FUN_00495d90(int param_1,float param_2)

{
  ushort *puVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x14);
  iVar7 = 0;
  if (uVar3 != 0) {
    piVar8 = *(int **)(param_1 + 0x10);
    do {
      iVar4 = *piVar8;
      puVar1 = (ushort *)(iVar4 + 0xc);
      iVar5 = 0;
      if (*puVar1 == 0) {
LAB_00495dde:
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
      piVar6 = *(int **)(iVar4 + 8);
      while( true ) {
        iVar4 = *piVar6;
        if (*(char *)(*(int *)(iVar4 + 0xc) + 0xc) == '\0') {
          fVar2 = 0.0;
        }
        else {
          fVar2 = *(float *)(iVar4 + 0x18);
        }
        iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),
                         (ushort)(fVar2 < param_2) << 8 | (ushort)(NAN(fVar2) || NAN(param_2)) << 10
                         | (ushort)(fVar2 == param_2) << 0xe);
        if (fVar2 < param_2 != 0 || (fVar2 == param_2) != 0) break;
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 1;
        if ((int)(uint)*puVar1 <= iVar5) goto LAB_00495dde;
      }
      iVar7 = iVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar7 < (int)uVar3);
  }
  return uVar3 & 0xffffff00;
}


