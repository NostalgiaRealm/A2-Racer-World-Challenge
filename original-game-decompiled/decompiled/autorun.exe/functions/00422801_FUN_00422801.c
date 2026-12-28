
/* ==== FUN_00422801 @ 00422801 ==== 
 * signature: int * __register FUN_00422801(LONG * param_1, int * param_2)
 * body: 00422801-00422803
 */

int * FUN_00422801(LONG *param_1,int *param_2)

{
  POINT pt;
  char cVar1;
  bool bVar2;
  ushort uVar3;
  HWND hWnd;
  BOOL BVar4;
  int iVar5;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *extraout_ECX_02;
  undefined1 *extraout_ECX_03;
  undefined1 *extraout_ECX_04;
  undefined1 *extraout_ECX_05;
  undefined1 *extraout_ECX_06;
  undefined1 *puVar6;
  undefined1 *extraout_ECX_07;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 uVar7;
  undefined4 extraout_EDX_08;
  int iVar8;
  int iVar9;
  RECT RStack_2c;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  LONG LStack_10;
  LONG LStack_c;
  char cStack_5;
  
  LStack_10 = *param_1;
  LStack_c = param_1[1];
  piStack_1c = (int *)0x0;
  piStack_14 = param_2;
  uVar3 = GetKeyState(0x11);
  if ((uVar3 & 0x8000) == 0 && DAT_0044a778 != (undefined4 *)0x0) {
    (**(code **)(*DAT_0044a77c + 8))();
    iVar8 = DAT_0044a778[2];
    puVar6 = extraout_ECX;
    uVar7 = extraout_EDX;
    if (-1 < iVar8 + -1) {
      iVar9 = 0;
      do {
        piStack_18 = (int *)FUN_0040f19c(DAT_0044a778,iVar9);
        puVar6 = extraout_ECX_00;
        uVar7 = extraout_EDX_00;
        if ((piStack_18 != piStack_14) && ((char)piStack_18[0x5a] != '\0')) {
          cVar1 = (**(code **)(*piStack_18 + 0x4c))();
          puVar6 = extraout_ECX_01;
          uVar7 = extraout_EDX_01;
          if (cVar1 != '\0') {
            hWnd = (HWND)FUN_0042aafc(piStack_18);
            BVar4 = IsWindowVisible(hWnd);
            puVar6 = extraout_ECX_02;
            uVar7 = extraout_EDX_02;
            if (BVar4 != 0) {
              puVar6 = &stack0xfffffffc;
              bVar2 = FUN_004227c0();
              uVar7 = extraout_EDX_03;
              if (!bVar2) {
                if ((int *)piStack_14[0x24] == piStack_18) {
                  iVar5 = FUN_00429488((int)piStack_18);
                  puVar6 = extraout_ECX_03;
                  uVar7 = extraout_EDX_04;
                  if (iVar5 < 2) goto LAB_0042290b;
                }
                cStack_5 = '\x01';
                FUN_00402f3c(piStack_18,piStack_14,&RStack_2c);
                puVar6 = extraout_ECX_04;
                uVar7 = extraout_EDX_05;
                if (cStack_5 != '\0') {
                  pt.y = LStack_c;
                  pt.x = LStack_10;
                  BVar4 = PtInRect(&RStack_2c,pt);
                  puVar6 = extraout_ECX_05;
                  uVar7 = extraout_EDX_06;
                  if (BVar4 != 0) {
                    FUN_0042200c(DAT_0044a77c,piStack_18);
                    puVar6 = extraout_ECX_06;
                    uVar7 = extraout_EDX_07;
                  }
                }
              }
            }
          }
        }
LAB_0042290b:
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (0 < DAT_0044a77c[2]) {
      piStack_1c = (int *)FUN_0042209c(DAT_0044a77c,uVar7,(int)puVar6);
      puVar6 = extraout_ECX_07;
      uVar7 = extraout_EDX_08;
    }
    if (piStack_1c != (int *)0x0) {
      cVar1 = FUN_00422628(piStack_1c,uVar7,puVar6,(int)&stack0xfffffffc);
      if (cVar1 == '\0') {
        piStack_1c = (int *)0x0;
      }
    }
  }
  return piStack_1c;
}


