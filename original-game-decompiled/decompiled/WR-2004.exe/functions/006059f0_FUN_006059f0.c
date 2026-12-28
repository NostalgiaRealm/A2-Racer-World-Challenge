
/* ==== FUN_006059f0 @ 006059f0 ==== 
 * signature: undefined FUN_006059f0(void)
 * body: 006059f0-00605d89
 */

undefined4 __thiscall FUN_006059f0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  HRESULT HVar7;
  undefined *puVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int *unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  char *pcVar12;
  char *pcVar13;
  int local_694;
  int *local_690 [2];
  undefined4 local_688;
  undefined4 local_684;
  undefined4 local_67c;
  char local_608 [512];
  CHAR local_408 [512];
  WCHAR local_208 [260];
  
  FUN_00564b40(*param_2 + 6);
  FUN_00475330(&local_694,s__s_s_s_s_0063a2a8,local_684,local_688,local_67c,&DAT_00654b74);
  FUN_00564bd0();
  pcVar6 = (char *)(local_694 + 6);
  iVar5 = FUN_00554700(pcVar6,0x3a);
  if ((iVar5 == 0) ||
     (((iVar5 == local_694 + 7 && (iVar5 = FUN_005545b5(*pcVar6), iVar5 != 0)) &&
      ((*(char *)(local_694 + 8) == '\\' || (*(char *)(local_694 + 8) == '/')))))) {
    iVar5 = 0;
    do {
      cVar4 = s_file__0062d31c[iVar5];
      local_608[iVar5] = cVar4;
      iVar5 = iVar5 + 1;
    } while (cVar4 != '\0');
    uVar10 = 0xffffffff;
    do {
      pcVar13 = pcVar6;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar13 = pcVar6 + 1;
      cVar4 = *pcVar6;
      pcVar6 = pcVar13;
    } while (cVar4 != '\0');
    uVar10 = ~uVar10;
    iVar5 = -1;
    pcVar6 = local_608;
    do {
      pcVar12 = pcVar6;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar12 = pcVar6 + 1;
      cVar4 = *pcVar6;
      pcVar6 = pcVar12;
    } while (cVar4 != '\0');
    pcVar6 = pcVar13 + -uVar10;
    pcVar13 = pcVar12 + -1;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar13 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar13 = pcVar13 + 1;
    }
  }
  else {
    iVar5 = -(int)pcVar6;
    do {
      cVar4 = *pcVar6;
      pcVar6[(int)(local_608 + iVar5)] = cVar4;
      pcVar6 = pcVar6 + 1;
    } while (cVar4 != '\0');
  }
  cVar4 = FUN_004f8990(local_608,local_408,0x200);
  if (cVar4 != '\0') {
    MultiByteToWideChar(0,0,local_408,-1,local_208,0x104);
    CoInitialize((LPVOID)0x0);
    local_690[0] = (int *)0x0;
    HVar7 = CoCreateInstance((IID *)&DAT_00614a78,(LPUNKNOWN)0x0,1,(IID *)&DAT_006149f8,local_690);
    if (HVar7 == 0) {
      if (param_3 != (int *)0x0) {
        for (puVar8 = (undefined *)(**(code **)(*param_3 + 4))();
            (puVar8 != (undefined *)0x0 && (puVar8 != &DAT_00658e24));
            puVar8 = *(undefined **)(puVar8 + 4)) {
        }
      }
      uVar9 = FUN_005b8360();
      iVar5 = (**(code **)(*local_690[0] + 0x3c))(local_690[0],uVar9,&DAT_00614b18,0,0);
      if ((iVar5 == 0) &&
         (iVar5 = (**(code **)(*local_690[0] + 0x3c))(local_690[0],0,&DAT_00614b28,1,0), iVar5 == 0)
         ) {
        iVar5 = (**(code **)(*local_690[0] + 0x40))(local_690[0],local_208,0);
        if (iVar5 != 0) {
          if (unaff_EBP != (int *)0x0) {
            (**(code **)(*unaff_EBP + 8))(unaff_EBP);
          }
          FUN_00475e70();
          return 0;
        }
        piVar1 = (int *)(param_1 + 0x18);
        *(int **)(param_1 + 0x14) = unaff_EBP;
        iVar5 = (**(code **)(*unaff_EBP + 0x10))(unaff_EBP,&DAT_00614b18,piVar1);
        if (iVar5 != 0) {
          piVar1 = *(int **)(param_1 + 0x14);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
          FUN_00475e70();
          return 0;
        }
        piVar2 = (int *)(param_1 + 0x1c);
        iVar5 = (*(code *)**(undefined4 **)*piVar1)((undefined4 *)*piVar1,&DAT_00614ab8,piVar2);
        if (iVar5 != 0) {
          piVar2 = (int *)*piVar1;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))(piVar2);
            *piVar1 = 0;
          }
          piVar1 = *(int **)(param_1 + 0x14);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
          FUN_00475e70();
          return 0;
        }
        iVar5 = (**(code **)(*(int *)*piVar2 + 0x24))((int *)*piVar2,&stack0xfffff968,0,0,0);
        if (iVar5 != 0) {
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
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
          FUN_00475e70();
          return 0;
        }
        *(undefined4 *)(param_1 + 0x10) = unaff_EDI;
        *(undefined4 *)(param_1 + 0xc) = unaff_ESI;
        iVar5 = (**(code **)(*(int *)*piVar2 + 0x34))((int *)*piVar2,0,0,0,param_1 + 0x20);
        if (iVar5 != 0) {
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
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
          FUN_00475e70();
          return 0;
        }
        *(undefined1 *)(param_1 + 9) = 0;
        *(undefined1 *)(param_1 + 8) = 0;
        FUN_00475e70();
        return 1;
      }
      if (local_690[0] != (int *)0x0) {
        (**(code **)(*local_690[0] + 8))(local_690[0]);
        local_690[0] = (int *)0x0;
      }
    }
  }
  FUN_00475e70();
  return 0;
}


