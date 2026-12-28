
/* ==== FUN_004548b0 @ 004548b0 ==== 
 * signature: undefined FUN_004548b0(void)
 * body: 004548b0-00454a0b
 */

undefined4 * FUN_004548b0(undefined4 *param_1,undefined4 param_2,uint param_3,char *param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  byte bVar10;
  undefined1 local_98 [4];
  uint local_94;
  int local_44;
  uint local_3c;
  
  FUN_0059c250();
  cVar3 = FUN_0059cea0(param_2);
  if (cVar3 == '\0') {
    *param_1 = 0;
    goto LAB_004549f6;
  }
  uVar4 = FUN_0059da70(s_4_1_0_3_0063d8c4);
  if (local_94 < uVar4) {
    puVar5 = (undefined4 *)FUN_00454a10(local_98,param_3,param_2,param_4);
joined_r0x00454980:
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
    }
  }
  else {
    if (local_3c <= param_3) {
      *param_1 = 0;
      goto LAB_004549f6;
    }
    piVar1 = *(int **)(local_44 + param_3 * 4);
    if (piVar1 != (int *)0x0) {
      for (puVar6 = (undefined *)(**(code **)(*piVar1 + 4))(); puVar6 != (undefined *)0x0;
          puVar6 = *(undefined **)(puVar6 + 4)) {
        if (puVar6 == &DAT_00664190) {
          bVar10 = 1;
          goto LAB_0045497e;
        }
      }
      bVar10 = 0;
LAB_0045497e:
      puVar5 = (undefined4 *)(-(uint)bVar10 & (uint)piVar1);
      goto joined_r0x00454980;
    }
    puVar5 = (undefined4 *)0x0;
  }
  if (puVar5 == (undefined4 *)0x0) {
    *param_1 = 0;
  }
  else {
    if (param_4 != (char *)0x0) {
      FUN_00423dd0(puVar5[2]);
      uVar4 = 0xffffffff;
      pcVar7 = param_4;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      pcVar7 = (char *)FUN_00423d90(~uVar4);
      uVar4 = 0xffffffff;
      puVar5[2] = pcVar7;
      do {
        pcVar9 = param_4;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = param_4 + 1;
        cVar3 = *param_4;
        param_4 = pcVar9;
      } while (cVar3 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = pcVar9 + -uVar4;
      for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar7 = pcVar7 + 1;
      }
    }
    *param_1 = puVar5;
    iVar2 = puVar5[1];
    puVar5[1] = iVar2;
    if (iVar2 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
LAB_004549f6:
  FUN_0059c390();
  return param_1;
}


