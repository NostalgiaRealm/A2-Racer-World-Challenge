
/* ==== FUN_00569dd0 @ 00569dd0 ==== 
 * signature: undefined FUN_00569dd0(void)
 * body: 00569dd0-00569ede
 */

undefined4 * __thiscall FUN_00569dd0(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char local_200 [512];
  
  param_1[1] = 0;
  param_1[5] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x1d) = 1;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_0061e25c;
  pcVar2 = (char *)FUN_0055a250(param_2,0x3a);
  if ((pcVar2 == (char *)0x0) ||
     (((pcVar2 == param_2 + 1 && (iVar3 = FUN_0055a105(*param_2), iVar3 != 0)) &&
      ((param_2[2] == '\\' || (param_2[2] == '/')))))) {
    uVar5 = 0xffffffff;
    pcVar2 = s_file__0063b40c;
    do {
      pcVar8 = pcVar2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar2 = pcVar8 + -uVar5;
    pcVar8 = local_200;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar2 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar2 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar2;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar3 = -1;
    pcVar8 = local_200;
    do {
      pcVar7 = pcVar8;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    pcVar2 = pcVar2 + -uVar5;
    pcVar8 = pcVar7 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
  }
  else {
    uVar5 = 0xffffffff;
    do {
      pcVar2 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar2 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar2;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar2 = pcVar2 + -uVar5;
    pcVar8 = local_200;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar8 = pcVar8 + 1;
  }
  param_1[6] = param_3;
  FUN_0056a010(local_200);
  param_1[2] = DAT_006669b8;
  uVar4 = FUN_0056a7d0();
  param_1[1] = uVar4;
  return param_1;
}


