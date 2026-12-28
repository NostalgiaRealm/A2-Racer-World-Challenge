
/* ==== FUN_005b48b0 @ 005b48b0 ==== 
 * signature: undefined FUN_005b48b0(void)
 * body: 005b48b0-005b4bb7
 */

undefined4 FUN_005b48b0(int *param_1,undefined4 param_2,uint *param_3,int *param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  char *pcVar8;
  undefined4 unaff_EDI;
  char cVar9;
  undefined4 uStack_44c;
  undefined4 *local_444;
  uint local_440;
  undefined1 local_430 [500];
  char acStack_23c [568];
  char *pcStack_4;
  
  if ((param_3 == (uint *)0x0) || (param_4 == (int *)0x0)) {
    return 0;
  }
  uVar6 = *param_3;
  if (((uVar6 & 0x80000) != 0) || (param_4[1] == 0)) {
    if ((uVar6 & 0x80000) == 0) {
      if (uVar6 == 0) {
        return 1;
      }
      local_440 = param_3[0x1d];
      local_444 = (undefined4 *)&DAT_00613ee8;
      uStack_44c = (uint)(ushort)uStack_44c;
    }
    else {
      if ((uVar6 & 0x10000) == 0) {
        local_444 = (undefined4 *)&DAT_00613ed8;
      }
      else {
        local_444 = (undefined4 *)&DAT_00613ec8;
      }
      local_440 = param_3[0x1d];
      uStack_44c._0_3_ = CONCAT12(1,(ushort)uStack_44c);
      uStack_44c = (uint)(uint3)uStack_44c;
    }
    if ((param_4[1] != 0) ||
       (uStack_44c = CONCAT13(1,(uint3)uStack_44c), (*(uint *)(param_4[2] + 8) & 0x80000) == 0)) {
      uStack_44c = uStack_44c & 0xffffff;
    }
    (**(code **)(*(int *)param_4[3] + 0x6c))((int *)param_4[3],local_430,0);
    uVar6 = 0xffffffff;
    pcVar1 = pcStack_4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar9 = *pcVar1;
      pcVar1 = pcVar1 + 1;
    } while (cVar9 != '\0');
    uVar7 = 0xffffffff;
    pcVar1 = acStack_23c;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar9 = *pcVar1;
      pcVar1 = pcVar1 + 1;
    } while (cVar9 != '\0');
    pcVar1 = (char *)thunk_FUN_00479a60(~uVar6 + ~uVar7 + 0xe);
    FUN_00553aaf(pcVar1,s__s_on__s_00645738,pcStack_4,acStack_23c);
    puVar2 = (undefined4 *)thunk_FUN_00479a60(0x1c);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
      param_1 = param_4;
    }
    else {
      puVar5 = (undefined4 *)param_4[1];
      puVar3 = (undefined4 *)thunk_FUN_00479a60(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
      }
      uVar6 = 0xffffffff;
      puVar2[6] = puVar3;
      puVar2[1] = 0;
      *puVar2 = &PTR_FUN_00613f4c;
      pcVar8 = pcVar1;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar9 != '\0');
      uVar6 = ~uVar6;
      pcVar4 = (char *)thunk_FUN_00479a60(uVar6);
      puVar2[1] = pcVar4;
      pcVar8 = pcVar1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar4 = pcVar4 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar4 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar4 = pcVar4 + 1;
      }
      *(char *)(puVar2 + 2) = (char)((uint)unaff_EDI >> 0x18);
      *(undefined1 *)((int)puVar2 + 9) = 1;
      *(char *)((int)puVar2 + 10) = (char)((uint)unaff_EDI >> 0x10);
      if (puVar5 == (undefined4 *)0x0) {
        puVar2[3] = 0;
      }
      else {
        puVar3 = (undefined4 *)thunk_FUN_00479a60(0x10);
        puVar2[3] = puVar3;
        *puVar3 = *puVar5;
        puVar3[1] = puVar5[1];
        puVar3[2] = puVar5[2];
        puVar3[3] = puVar5[3];
      }
      puVar2[4] = unaff_EBP;
      puVar2[5] = unaff_ESI;
    }
    thunk_FUN_00479b20(pcVar1);
    cVar9 = '[';
    local_440 = uStack_44c;
    local_444 = puVar2;
    (**(code **)(*(int *)param_1[3] + 0x20))((int *)param_1[3],0,0,&local_444);
    if ((param_1[1] == 0) && (cVar9 != '\0')) {
      param_1 = (int *)*param_1;
      puVar5 = (undefined4 *)FUN_004799e0(0xc);
      *puVar5 = puVar2;
      puVar5[2] = 0;
      puVar5[1] = param_1[1];
      if (param_1[1] != 0) {
        *(undefined4 **)(param_1[1] + 8) = puVar5;
        param_1[1] = (int)puVar5;
        *param_1 = *param_1 + 1;
        return 1;
      }
      param_1[2] = (int)puVar5;
      param_1[1] = (int)puVar5;
      *param_1 = *param_1 + 1;
      return 1;
    }
    param_1 = (int *)*param_1;
    puVar5 = (undefined4 *)FUN_004799e0(0xc);
    *puVar5 = puVar2;
    puVar5[1] = 0;
    puVar5[2] = param_1[2];
    if (param_1[2] != 0) {
      *(undefined4 **)(param_1[2] + 4) = puVar5;
      param_1[2] = (int)puVar5;
      *param_1 = *param_1 + 1;
      return 1;
    }
    param_1[1] = (int)puVar5;
    param_1[2] = (int)puVar5;
    *param_1 = *param_1 + 1;
  }
  return 1;
}


