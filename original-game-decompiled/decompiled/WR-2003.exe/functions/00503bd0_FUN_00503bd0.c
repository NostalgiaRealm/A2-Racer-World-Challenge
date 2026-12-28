
/* ==== FUN_00503bd0 @ 00503bd0 ==== 
 * signature: undefined FUN_00503bd0(void)
 * body: 00503bd0-00503ef1
 */

void __thiscall FUN_00503bd0(int param_1,undefined4 param_2,undefined4 *param_3,float param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  CRect *pCVar5;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  CRect local_40 [4];
  undefined4 local_3c [15];
  
  if ((*(char *)(param_1 + 4) == '\0') && (0.001 <= param_4)) {
    if (*(int *)(param_1 + 0xc) == 0) {
      local_64 = 0x3f800000;
      local_58 = 0x3f800000;
      local_54 = 0x3f800000;
      local_48 = 0x3f800000;
      pCVar5 = local_40;
      iVar4 = 4;
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_60 = 0;
      local_5c = 0;
      local_50 = 0;
      local_4c = 0;
      local_44 = 0;
      do {
        CRect::CRect(pCVar5,0,0,0,0);
        pCVar5 = pCVar5 + 0x10;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar4 = 4;
      pCVar5 = local_40;
      do {
        iVar4 = iVar4 + -1;
        *(undefined4 *)pCVar5 = *param_3;
        *(undefined4 *)(pCVar5 + 4) = param_3[1];
        *(undefined4 *)(pCVar5 + 8) = param_3[2];
        *(undefined4 *)(pCVar5 + 0xc) = param_3[3];
        pCVar5 = pCVar5 + 0x10;
      } while (iVar4 != 0);
      iVar4 = FUN_00423d90(0x24);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_005946e0(4,&local_70,0,local_40);
      }
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_004019a0();
      }
      *(int *)(param_1 + 0xc) = iVar4;
      puVar2 = (undefined4 *)FUN_0047bb40(0x20);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        FUN_00407c90();
        *puVar2 = &PTR_FUN_006148a0;
        puVar2[6] = 0;
        puVar2[7] = 1;
      }
      puVar2[6] = 1;
      puVar2[7] = 0;
      FUN_00407ce0(puVar2);
      puVar2 = (undefined4 *)FUN_0047bb40(0x20);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        FUN_00407c90();
        *puVar2 = &PTR_FUN_00614868;
        FUN_00407c60(0,0);
        FUN_00407c30(6,0xf,1);
        FUN_00407c30(7,0xf,5);
        FUN_00407c60(0,9);
        FUN_00407c30(0,7,10);
        *(undefined1 *)(puVar2 + 6) = 0;
        puVar2[7] = 1;
      }
      FUN_00407c60(0,9);
      FUN_00407c60(1,0);
      FUN_00407c30(6,0xf,1);
      FUN_00407c30(7,0xf,5);
      FUN_00407ce0(puVar2);
      piVar3 = (int *)FUN_0047bb40(0x1c);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        FUN_00407c90();
        *piVar3 = (int)&PTR_FUN_00614830;
        FUN_00407c60(1,0);
        FUN_00407c60(1,1);
        piVar3[6] = 3;
      }
      FUN_00407c60(0,0);
      FUN_00407c60(0,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x2c))(piVar3);
        FUN_004e1fd0(piVar3);
      }
      iVar4 = FUN_00423d90(600);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00571370();
      }
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      if (*(int *)(param_1 + 8) != 0) {
        FUN_004019a0();
      }
      *(int *)(param_1 + 8) = iVar4;
      iVar4 = FUN_004825b0();
      FUN_0041b740(*(undefined4 *)(iVar4 + 0xc));
      iVar4 = *(int *)(param_1 + 0xc);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      local_74 = iVar4;
      FUN_0041b770(&local_74);
      FUN_004fbcc0();
      *(byte *)(iVar4 + 0x1c) = *(byte *)(iVar4 + 0x1c) | 1;
    }
    else {
      iVar4 = 4;
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 0x18);
      do {
        iVar4 = iVar4 + -1;
        *puVar2 = *param_3;
        puVar2[1] = param_3[1];
        puVar2[2] = param_3[2];
        puVar2[3] = param_3[3];
        puVar2 = puVar2 + 4;
      } while (iVar4 != 0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0xc) + 0x1c);
      *pbVar1 = *pbVar1 | 2;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(float *)(param_1 + 0x14) = param_4;
    *(undefined4 *)(param_1 + 0x10) = 0xbf800000;
  }
  return;
}


