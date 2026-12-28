
/* ==== FUN_006120b0 @ 006120b0 ==== 
 * signature: undefined FUN_006120b0(void)
 * body: 006120b0-00612409
 */

undefined4 __thiscall FUN_006120b0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  HRESULT HVar6;
  undefined *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  int local_690;
  int *local_68c;
  undefined4 local_688;
  undefined4 local_684;
  undefined4 local_67c;
  undefined4 auStack_674 [2];
  undefined4 uStack_66c;
  undefined4 uStack_668;
  char local_608 [512];
  CHAR local_408 [512];
  WCHAR local_208 [260];
  
  FUN_0056a480(*param_2 + 6);
  FUN_004774b0(&local_690,s__s_s_s_s_0064872c,local_684,local_688,local_67c,&DAT_00663044);
  FUN_0056a510();
  pcVar12 = (char *)(local_690 + 6);
  iVar5 = FUN_0055a250(pcVar12,0x3a);
  if ((iVar5 == 0) ||
     (((iVar5 == local_690 + 7 && (iVar5 = FUN_0055a105(*pcVar12), iVar5 != 0)) &&
      ((*(char *)(local_690 + 8) == '\\' || (*(char *)(local_690 + 8) == '/')))))) {
    uVar9 = 0xffffffff;
    pcVar11 = s_file__0063b40c;
    do {
      pcVar13 = pcVar11;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar13 = pcVar11 + 1;
      cVar4 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar4 != '\0');
    uVar9 = ~uVar9;
    pcVar11 = pcVar13 + -uVar9;
    pcVar13 = local_608;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    uVar9 = 0xffffffff;
    do {
      pcVar11 = pcVar12;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar11 = pcVar12 + 1;
      cVar4 = *pcVar12;
      pcVar12 = pcVar11;
    } while (cVar4 != '\0');
    uVar9 = ~uVar9;
    iVar5 = -1;
    pcVar12 = local_608;
    do {
      pcVar13 = pcVar12;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar13 = pcVar12 + 1;
      cVar4 = *pcVar12;
      pcVar12 = pcVar13;
    } while (cVar4 != '\0');
    pcVar12 = pcVar11 + -uVar9;
    pcVar11 = pcVar13 + -1;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar11 = pcVar11 + 4;
    }
  }
  else {
    uVar9 = 0xffffffff;
    do {
      pcVar11 = pcVar12;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar11 = pcVar12 + 1;
      cVar4 = *pcVar12;
      pcVar12 = pcVar11;
    } while (cVar4 != '\0');
    uVar9 = ~uVar9;
    pcVar12 = pcVar11 + -uVar9;
    pcVar11 = local_608;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar11 = pcVar11 + 4;
    }
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar11 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    pcVar11 = pcVar11 + 1;
  }
  cVar4 = FUN_004fd3f0(local_608,local_408,0x200);
  if (cVar4 == '\0') goto LAB_006123d2;
  MultiByteToWideChar(0,0,local_408,-1,local_208,0x104);
  CoInitialize((LPVOID)0x0);
  local_68c = (int *)0x0;
  HVar6 = CoCreateInstance((IID *)&DAT_00620948,(LPUNKNOWN)0x0,1,(IID *)&DAT_006208c8,&local_68c);
  if (HVar6 != 0) goto LAB_006123d2;
  if (param_3 != (int *)0x0) {
    for (puVar7 = (undefined *)(**(code **)(*param_3 + 4))();
        (puVar7 != (undefined *)0x0 && (puVar7 != &DAT_006674d8));
        puVar7 = *(undefined **)(puVar7 + 4)) {
    }
  }
  uVar8 = FUN_005c3af0();
  iVar5 = (**(code **)(*local_68c + 0x3c))(local_68c,uVar8,&DAT_006209e8,0,0);
  if ((iVar5 != 0) ||
     (iVar5 = (**(code **)(*local_68c + 0x3c))(local_68c,0,&DAT_006209f8,1,0), iVar5 != 0)) {
    if (local_68c != (int *)0x0) {
      (**(code **)(*local_68c + 8))(local_68c);
LAB_0061228c:
      local_690 = 0;
      FUN_004780a0();
      return 0;
    }
    goto LAB_006123d2;
  }
  iVar5 = (**(code **)(*local_68c + 0x40))(local_68c,local_208,0);
  if (iVar5 != 0) {
    if (local_68c != (int *)0x0) {
      (**(code **)(*local_68c + 8))(local_68c);
      goto LAB_0061228c;
    }
    goto LAB_006123d2;
  }
  piVar1 = (int *)(param_1 + 0x18);
  *(int **)(param_1 + 0x14) = local_68c;
  iVar5 = (**(code **)(*local_68c + 0x10))(local_68c,&DAT_006209e8,piVar1);
  if (iVar5 == 0) {
    piVar2 = (int *)(param_1 + 0x1c);
    iVar5 = (*(code *)**(undefined4 **)*piVar1)((undefined4 *)*piVar1,&DAT_00620988,piVar2);
    if (iVar5 == 0) {
      auStack_674[0] = 0x6c;
      iVar5 = (**(code **)(*(int *)*piVar2 + 0x24))((int *)*piVar2,auStack_674,0,0,0);
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0x10) = uStack_66c;
        *(undefined4 *)(param_1 + 0xc) = uStack_668;
        iVar5 = (**(code **)(*(int *)*piVar2 + 0x34))((int *)*piVar2,0,0,0,param_1 + 0x20);
        if (iVar5 == 0) {
          *(undefined1 *)(param_1 + 9) = 0;
          *(undefined1 *)(param_1 + 8) = 0;
          FUN_004780a0();
          return 1;
        }
        piVar3 = (int *)*piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))(piVar3);
          *piVar2 = 0;
        }
        piVar2 = (int *)*piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2);
          *piVar1 = 0;
        }
        piVar1 = *(int **)(param_1 + 0x14);
      }
      else {
        piVar3 = (int *)*piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))(piVar3);
          *piVar2 = 0;
        }
        piVar2 = (int *)*piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2);
          *piVar1 = 0;
        }
        piVar1 = *(int **)(param_1 + 0x14);
      }
      goto joined_r0x006123c7;
    }
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *piVar1 = 0;
    }
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 == (int *)0x0) goto LAB_006123d2;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  else {
    piVar1 = *(int **)(param_1 + 0x14);
joined_r0x006123c7:
    if (piVar1 == (int *)0x0) goto LAB_006123d2;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
LAB_006123d2:
  FUN_004780a0();
  return 0;
}


