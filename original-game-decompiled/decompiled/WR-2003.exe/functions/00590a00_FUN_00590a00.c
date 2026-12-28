
/* ==== FUN_00590a00 @ 00590a00 ==== 
 * signature: undefined FUN_00590a00(void)
 * body: 00590a00-00590c62
 */

undefined4 * __thiscall
FUN_00590a00(undefined4 *param_1,uint param_2,uint param_3,int *param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  byte bVar6;
  uint uVar7;
  
  *param_1 = &PTR_FUN_00618cb0;
  param_1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  *param_1 = &PTR_FUN_0061e734;
  param_1[7] = 8;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 2;
  uVar7 = DAT_00651d78;
  bVar6 = (byte)DAT_00651d7c;
  uVar3 = 2 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74;
  param_1[9] = 0;
  param_1[8] = uVar3 | 1 << (bVar6 & 0x1f) & uVar7;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_0061f078;
  param_1[2] = *param_4;
  param_1[3] = param_4[1];
  param_1[4] = param_4[2];
  param_1[5] = param_4[3];
  param_1[6] = param_4[4];
  param_1[7] = param_4[5];
  param_1[8] = param_4[6];
  param_1[9] = param_4[7];
  if (param_5 == 0) {
    if ((param_2 == 0) || (param_3 == 0)) {
      param_5 = 0;
    }
    else {
      uVar7 = 1;
      for (uVar3 = param_2; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1) {
        uVar7 = uVar7 + 1;
      }
      param_5 = 1;
      uVar2 = param_3;
      if ((uVar3 & 0xfffffffe) == 0) {
        for (; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1) {
          param_5 = param_5 + 1;
        }
        if ((uVar2 & 0xfffffffe) == 0) {
          if (param_5 < uVar7) {
            param_5 = uVar7;
          }
        }
        else {
          param_5 = 1;
        }
      }
    }
  }
  param_1[0xf] = param_5;
  uVar4 = FUN_00423d90(param_5 << 2);
  param_1[0xc] = uVar4;
  uVar4 = FUN_00423d90(param_1[0xf] << 2);
  param_1[0xd] = uVar4;
  puVar5 = (undefined4 *)FUN_00423d90(param_1[0xf] * 4 + 4);
  param_1[0xe] = puVar5;
  *puVar5 = 0;
  if ((*param_4 < 4) || (6 < *param_4)) {
    param_1[0x10] = (uint)(*(byte *)(param_4 + 5) >> 3);
    uVar7 = 0;
    if (param_1[0xf] != 0) {
      do {
        uVar3 = param_2;
        if (param_2 == 0) {
          uVar3 = 1;
        }
        *(uint *)(param_1[0xc] + uVar7 * 4) = uVar3;
        uVar3 = param_3;
        if (param_3 == 0) {
          uVar3 = 1;
        }
        *(uint *)(param_1[0xd] + uVar7 * 4) = uVar3;
        param_2 = param_2 >> 1;
        *(int *)(param_1[0xe] + 4 + uVar7 * 4) =
             *(int *)(param_1[0xc] + uVar7 * 4) * *(int *)(param_1[0xd] + uVar7 * 4) * param_1[0x10]
             + *(int *)(param_1[0xe] + uVar7 * 4);
        param_3 = param_3 >> 1;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)param_1[0xf]);
    }
  }
  else {
    param_1[0x10] = 0;
    iVar1 = *param_4;
    uVar7 = 0;
    if (param_1[0xf] != 0) {
      do {
        uVar3 = param_2;
        if (param_2 == 0) {
          uVar3 = 1;
        }
        *(uint *)(param_1[0xc] + uVar7 * 4) = uVar3;
        uVar3 = param_3;
        if (param_3 == 0) {
          uVar3 = 1;
        }
        *(uint *)(param_1[0xd] + uVar7 * 4) = uVar3;
        param_2 = param_2 >> 1;
        *(uint *)(param_1[0xe] + 4 + uVar7 * 4) =
             ((*(int *)(param_1[0xc] + uVar7 * 4) + 3U & 0xfffffffc) *
              (*(int *)(param_1[0xd] + uVar7 * 4) + 3U & 0xfffffffc) >> 4) *
             (((iVar1 != 4) - 1 & 0xfffffff8) + 0x10) + *(int *)(param_1[0xe] + uVar7 * 4);
        param_3 = param_3 >> 1;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)param_1[0xf]);
    }
  }
  uVar4 = FUN_00423d90(*(undefined4 *)(param_1[0xe] + param_1[0xf] * 4));
  param_1[0xb] = uVar4;
  param_1[0x11] = 1;
  return param_1;
}


