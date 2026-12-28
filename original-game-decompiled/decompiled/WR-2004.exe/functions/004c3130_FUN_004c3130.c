
/* ==== FUN_004c3130 @ 004c3130 ==== 
 * signature: undefined FUN_004c3130(void)
 * body: 004c3130-004c3661
 */

void FUN_004c3130(int param_1,int *param_2,int param_3,uint param_4,char param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float *pfVar13;
  undefined4 *puVar14;
  float *pfVar15;
  bool bVar16;
  float10 fVar17;
  int local_34;
  float local_30;
  int local_2c;
  float local_28;
  uint local_24;
  uint local_18;
  float local_14 [4];
  undefined4 local_4;
  
  if (param_3 <= (int)(uint)*(ushort *)(param_2 + 1)) {
    return;
  }
  do {
    iVar10 = *(int *)(param_1 + 0xc);
    local_34 = 0;
    bVar3 = false;
    local_28 = 0.0;
    local_30 = 0.0;
    local_2c = 0;
    if (((iVar10 == 0) ||
        ((fVar2 = *(float *)(param_1 + 0x3c), (param_4 & 1) != 0 &&
         ((*(byte *)(iVar10 + 0x1c) & 1) == 0)))) ||
       (((param_4 >> 1 & 1) != 0 && ((*(uint *)(iVar10 + 0x1c) >> 1 & 1) == 0)))) {
LAB_004c31d6:
      iVar10 = *(int *)(param_1 + 0x14);
      if ((iVar10 != 0) &&
         ((((fVar2 = *(float *)(param_1 + 0x40), local_2c == 0 ||
            ((((param_5 != '\0' && (cVar4 = FUN_004b71e0(param_6), cVar4 != '\0')) &&
              (cVar4 = FUN_004b71e0(param_6), cVar4 == '\0')) || (local_30 < fVar2 * 0.95)))) &&
           (((param_4 & 1) == 0 || ((*(byte *)(iVar10 + 0x1c) & 1) != 0)))) &&
          (((param_4 >> 1 & 1) == 0 || ((*(uint *)(iVar10 + 0x1c) >> 1 & 1) != 0)))))) {
        local_34 = 1;
        local_28 = 2.8026e-45;
        local_30 = fVar2;
        local_2c = iVar10;
      }
    }
    else {
      local_34 = 1;
      local_28 = 1.4013e-45;
      local_30 = fVar2;
      local_2c = iVar10;
      if ((iVar10 == 0) || ((param_5 != '\0' && (cVar4 = FUN_004b71e0(0), cVar4 == '\0'))))
      goto LAB_004c31d6;
    }
    if (((((local_2c == 0) || ((param_5 != '\0' && (cVar4 = FUN_004b71e0(0), cVar4 == '\0')))) &&
         (iVar10 = *(int *)(param_1 + 0x10), iVar10 != 0)) &&
        (((fVar2 = *(float *)(param_1 + 0x44), local_2c == 0 ||
          (((param_5 != '\0' && (cVar4 = FUN_004b71e0(param_6), cVar4 != '\0')) &&
           (cVar4 = FUN_004b71e0(param_6), cVar4 == '\0')))) || (local_30 < fVar2 * 0.95)))) &&
       ((((param_4 & 1) == 0 || ((*(byte *)(iVar10 + 0x1c) & 1) != 0)) &&
        (((param_4 >> 1 & 1) == 0 || ((*(uint *)(iVar10 + 0x1c) >> 1 & 1) != 0)))))) {
      local_34 = 1;
      local_28 = 4.2039e-45;
      local_30 = fVar2;
      local_2c = iVar10;
    }
    if ((param_4 >> 9 & 1) == 0) {
LAB_004c33a9:
      if (((((param_4 >> 4 & 1) != 0) && ((*(uint *)(param_1 + 0x1c) >> 4 & 1) != 0)) &&
          ((short)param_2[1] == 0)) &&
         ((iVar10 = *(int *)(param_1 + 0x18), iVar10 != 0 &&
          (iVar8 = *(int *)(param_1 + 0xc), iVar8 != 0)))) {
        if (((param_4 & 1) == 0) || ((*(byte *)(iVar8 + 0x1c) & 1) != 0)) {
          uVar5 = param_4 >> 1;
          if (((((uVar5 & 1) == 0) || ((*(uint *)(iVar8 + 0x1c) >> 1 & 1) != 0)) &&
              ((*(uint *)(iVar8 + 0x1c) >> 4 & 1) != 0)) &&
             (iVar8 = *(int *)(iVar8 + 0xc), iVar8 != 0)) {
            if ((((param_4 & 1) != 0) && ((*(byte *)(iVar8 + 0x1c) & 1) == 0)) ||
               (((uVar5 & 1) != 0 && ((*(uint *)(iVar8 + 0x1c) >> 1 & 1) == 0)))) {
              iVar8 = 0;
            }
            if ((*(uint *)(iVar8 + 0x1c) >> 4 & 1) != 0) {
              bVar16 = false;
              local_34 = 1;
              local_2c = iVar8;
              while( true ) {
                local_34 = local_34 + 1;
                if (bVar16) {
                  param_1 = *(int *)(param_1 + 0xc);
                }
                iVar8 = *(int *)(local_2c + 0xc);
                if ((((iVar8 == 0) || (((param_4 & 1) != 0 && ((*(byte *)(iVar8 + 0x1c) & 1) == 0)))
                     ) || (((uVar5 & 1) != 0 && ((*(uint *)(iVar8 + 0x1c) >> 1 & 1) == 0)))) ||
                   ((*(uint *)(iVar8 + 0x1c) >> 4 & 1) == 0)) break;
                bVar16 = bVar16 == false;
                local_2c = iVar8;
              }
              fVar17 = (float10)FUN_004b74c0(iVar10,param_1,local_2c);
              iVar8 = 0;
              local_30 = (float)(fVar17 * (float10)0.7);
              local_28 = 5.60519e-45;
              if (iVar10 != 0) {
                do {
                  if ((*(uint *)(iVar10 + 0x1c) >> 4 & 1) == 0) break;
                  iVar10 = *(int *)(iVar10 + 0x18);
                  iVar8 = iVar8 + 1;
                } while (iVar10 != 0);
                if ((0 < iVar8) && (0.5 <= (float)iVar8 / ((float)local_34 + (float)iVar8)))
                goto LAB_004c3521;
              }
              bVar3 = true;
            }
          }
        }
      }
    }
    else {
      iVar10 = *(int *)(param_1 + 0x10);
      if (((iVar10 == 0) || (uVar5 = *(uint *)(iVar10 + 0x1c), (uVar5 >> 9 & 1) == 0)) ||
         ((((param_4 & 1) != 0 && ((uVar5 & 1) == 0)) ||
          (((param_4 >> 1 & 1) != 0 && ((uVar5 >> 1 & 1) == 0)))))) {
        iVar10 = *(int *)(param_1 + 0x14);
        if (((iVar10 == 0) ||
            ((uVar5 = *(uint *)(iVar10 + 0x1c), (uVar5 >> 9 & 1) == 0 ||
             (((param_4 & 1) != 0 && ((uVar5 & 1) == 0)))))) ||
           (((param_4 >> 1 & 1) != 0 && ((uVar5 >> 1 & 1) == 0)))) goto LAB_004c33a9;
        local_30 = *(float *)(param_1 + 0x40);
        local_2c = iVar10;
      }
      else {
        local_30 = *(float *)(param_1 + 0x44);
        local_2c = iVar10;
      }
      local_34 = 1;
      local_28 = 7.00649e-45;
    }
LAB_004c3521:
    if (local_2c == 0) {
      return;
    }
    local_14[0] = local_28;
    local_14[1] = local_30;
    local_4 = *(undefined4 *)(local_2c + 0x2c);
    uVar5 = (uint)*(ushort *)(param_2 + 1);
    local_14[3] = (float)*(undefined4 *)(local_2c + 0x28);
    local_14[2] = (float)*(undefined4 *)(local_2c + 0x24);
    if ((uint)*(ushort *)((int)param_2 + 6) < uVar5 + 1) {
      uVar9 = uVar5;
      if (uVar5 < 2) {
        uVar9 = 1;
      }
      local_24 = uVar5 + uVar9;
      if ((uint)DAT_00631b00 < uVar5 + uVar9) {
        local_24 = (uint)DAT_00631b00;
      }
      puVar6 = (undefined4 *)FUN_00479990(local_24 * 0x14,&local_18);
      if ((puVar6 != (undefined4 *)0x0) && (local_18 != local_24 * 0x14)) {
        local_24 = local_18 / 0x14;
      }
      puVar7 = (undefined4 *)*param_2;
      puVar1 = puVar7 + (uint)*(ushort *)(param_2 + 1) * 5;
      puVar11 = puVar6;
      for (; puVar7 != puVar1; puVar7 = puVar7 + 5) {
        if (puVar11 != (undefined4 *)0x0) {
          puVar12 = puVar7;
          puVar14 = puVar11;
          for (iVar10 = 5; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar14 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar14 = puVar14 + 1;
          }
        }
        puVar11 = puVar11 + 5;
      }
      FUN_00479a20(*param_2,(uint)*(ushort *)((int)param_2 + 6) * 0x14);
      *param_2 = (int)puVar6;
      *(undefined2 *)((int)param_2 + 6) = (undefined2)local_24;
    }
    pfVar15 = (float *)(*param_2 + (uint)*(ushort *)(param_2 + 1) * 0x14);
    if (pfVar15 != (float *)0x0) {
      pfVar13 = local_14;
      for (iVar10 = 5; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar15 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        pfVar15 = pfVar15 + 1;
      }
    }
    *(short *)(param_2 + 1) = (short)param_2[1] + 1;
    if (bVar3) {
      return;
    }
    param_3 = param_3 - local_34;
    param_1 = local_2c;
    if (param_3 <= (int)(uint)*(ushort *)(param_2 + 1)) {
      return;
    }
  } while( true );
}


