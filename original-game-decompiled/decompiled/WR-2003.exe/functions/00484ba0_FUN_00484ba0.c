
/* ==== FUN_00484ba0 @ 00484ba0 ==== 
 * signature: undefined FUN_00484ba0(void)
 * body: 00484ba0-00484d70
 */

undefined4 __fastcall FUN_00484ba0(int param_1)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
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
  
  iVar3 = FUN_004797f0(s_TEXCOORDS_006402f0);
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = FUN_0047b310(s_COUNT_00640794);
  if (iVar4 != 0) {
    uVar1 = *(ushort *)(iVar3 + 8);
    FUN_0047c050();
    iVar3 = 0;
    local_30 = uVar1 - 1;
    local_28 = CONCAT31(local_28._1_3_,0x2c);
    if (0 < local_30) {
      local_3 = 1;
      do {
        uVar5 = FUN_0047b470(local_44);
        FUN_004780e0(uVar5);
        FUN_004780a0();
        bVar2 = FUN_0047c130(local_2c + 6,local_28,0);
        local_38 = FUN_0047c130(local_2c + 6,local_28,1);
        local_34 = FUN_0047c130(local_2c + 6,local_28,2);
        local_40 = FUN_0047c130(local_2c + 6,local_28,3);
        local_3c = FUN_0047c130(local_2c + 6,local_28,4);
        local_4 = bVar2;
        local_1c = ((float)local_40 + 0.5) / *(float *)(param_1 + 0x1418);
        local_18 = ((float)local_3c + 0.5) / *(float *)(param_1 + 0x141c);
        local_24 = ((float)local_38 + 0.5) / *(float *)(param_1 + 0x1418);
        local_20 = ((float)local_34 + 0.5) / *(float *)(param_1 + 0x141c);
        local_14[1] = local_20;
        iVar4 = param_1 + (uint)bVar2 * 0x14;
        local_14[0] = local_24;
        local_14[2] = local_1c;
        local_14[3] = local_18;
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
    FUN_004780a0();
    return 1;
  }
  return 0;
}


