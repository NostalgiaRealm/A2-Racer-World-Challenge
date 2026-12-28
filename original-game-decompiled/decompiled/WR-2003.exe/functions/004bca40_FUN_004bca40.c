
/* ==== FUN_004bca40 @ 004bca40 ==== 
 * signature: undefined FUN_004bca40(void)
 * body: 004bca40-004bcc26
 */

undefined4 __fastcall FUN_004bca40(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_3c;
  int local_38;
  undefined4 local_2c;
  undefined2 local_28;
  ushort uStack_26;
  undefined2 local_24;
  undefined2 uStack_22;
  short local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_28 = 0;
  uStack_26 = 0;
  FUN_004dcef0();
  local_1c = 0;
  FUN_004bc880(*(undefined4 *)(param_1 + 0x18));
  puVar4 = (undefined4 *)CONCAT22(uStack_26,local_28);
  if (((puVar4 != (undefined4 *)0x0) && (*(short *)(puVar4 + 0x3a) == local_20)) && (local_1c == 0))
  {
    *(undefined4 *)(param_1 + 0x20) = puVar4[0x3b];
    local_3c = 0;
    if (*(short *)(puVar4 + 0x3a) != 0) {
      local_38 = 0;
      do {
        puVar5 = (undefined4 *)(puVar4[0x39] + local_38);
        local_18 = *puVar5;
        local_14 = puVar5[1];
        local_10 = puVar5[2];
        local_c = puVar5[3];
        local_8 = puVar5[4];
        local_4 = puVar5[5];
        if (local_4 != 0) {
          *(int *)(local_4 + 4) = *(int *)(local_4 + 4) + 1;
        }
        uVar2 = *(undefined4 *)(CONCAT22(uStack_22,local_24) + local_3c * 4);
        iVar6 = FUN_00423d90(0x68);
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_004bbc30(local_18,&local_14,1,uVar2);
        }
        iVar3 = local_4;
        if (local_4 != 0) {
          *(int *)(local_4 + 4) = *(int *)(local_4 + 4) + 1;
        }
        if (*(int *)(iVar6 + 0x5c) != 0) {
          FUN_00401e50();
        }
        *(int *)(iVar6 + 0x5c) = iVar3;
        iVar3 = *(int *)(iVar6 + 4);
        uVar1 = *(ushort *)(param_1 + 0xc);
        while ((int)(uint)uVar1 <= iVar3) {
          local_2c = 0;
          FUN_004b6b50(&local_2c);
          uVar1 = *(ushort *)(param_1 + 0xc);
        }
        *(int *)(*(int *)(param_1 + 8) + iVar3 * 4) = iVar6;
        if ((local_4 != 0) &&
           (iVar6 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar6, iVar6 == 0)) {
          FUN_004f4230();
        }
        local_3c = local_3c + 1;
        local_38 = local_38 + 0x18;
      } while (local_3c < (int)(uint)*(ushort *)(puVar4 + 0x3a));
    }
    (**(code **)(*(int *)puVar4[6] + 0xa0))(&local_2c,puVar4);
    if (((puVar4 != (undefined4 *)0x0) &&
        (iVar6 = puVar4[1], puVar4[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
       (puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
    FUN_0047bb80(local_2c,(uint)uStack_26 << 2);
    return 1;
  }
  FUN_004fbdc0(1);
  return 0;
}


