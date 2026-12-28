
/* ==== FUN_00482ad0 @ 00482ad0 ==== 
 * signature: undefined FUN_00482ad0(void)
 * body: 00482ad0-00482cd9
 */

undefined4 __fastcall FUN_00482ad0(int param_1)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined1 local_40 [4];
  float local_3c;
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14 [4];
  byte local_4;
  undefined1 local_3;
  
  iVar3 = FUN_004774d0(s_TEXCOORDS_00632004);
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = FUN_00478fb0(s_COUNT_00632498);
  if (iVar4 != 0) {
    uVar1 = *(ushort *)(iVar3 + 8);
    FUN_00479ee0();
    iVar3 = 0;
    local_30 = uVar1 - 1;
    local_28 = CONCAT31(local_28._1_3_,0x2c);
    if (0 < local_30) {
      local_3 = 1;
      do {
        uVar5 = FUN_00479110(local_40);
        FUN_00475eb0(uVar5);
        FUN_00475e70();
        bVar2 = FUN_00479fc0(local_2c + 6,local_28,0);
        iVar4 = FUN_00479fc0(local_2c + 6,local_28,1);
        local_38 = (float)iVar4;
        iVar4 = FUN_00479fc0(local_2c + 6,local_28,2);
        local_34 = (float)iVar4;
        iVar4 = FUN_00479fc0(local_2c + 6,local_28,3);
        local_3c = (float)iVar4;
        iVar4 = FUN_00479fc0(local_2c + 6,local_28,4);
        local_24 = 1.0 / *(float *)(param_1 + 0x1418);
        local_1c = (local_3c + 0.5) * local_24;
        local_20 = 1.0 / *(float *)(param_1 + 0x141c);
        local_18 = local_20 * ((float)iVar4 + 0.5);
        local_24 = (local_38 + 0.5) * local_24;
        local_14[2] = local_1c;
        local_20 = (local_34 + 0.5) * local_20;
        local_14[0] = local_24;
        local_14[1] = local_20;
        iVar4 = param_1 + (uint)bVar2 * 0x14;
        local_14[3] = local_18;
        local_4 = bVar2;
        pfVar7 = local_14;
        pfVar8 = (float *)(iVar4 + 0xc);
        for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar8 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar8 = pfVar8 + 1;
        }
        *(undefined1 *)(iVar4 + 0x1d) = 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_30);
    }
    FUN_00475e70();
    return 1;
  }
  return 0;
}


