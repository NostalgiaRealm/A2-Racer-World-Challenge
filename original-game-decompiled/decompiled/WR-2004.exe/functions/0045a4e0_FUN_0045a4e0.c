
/* ==== FUN_0045a4e0 @ 0045a4e0 ==== 
 * signature: undefined FUN_0045a4e0(void)
 * body: 0045a4e0-0045a6fd
 */

undefined4 FUN_0045a4e0(undefined4 param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  BOOL BVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint uVar8;
  undefined1 local_148 [40];
  int iStack_120;
  undefined1 auStack_10c [268];
  
  local_148._0_4_ = DAT_00658ce0;
  if (DAT_00655eb0 != (int *)0x0) {
    FUN_00564300(s_Application_already_active_0062fc40,s_NetImmerse_Application_0062f998);
    return 0;
  }
  piVar4 = (int *)FUN_0041a9d0();
  if (piVar4 == (int *)0x0) {
    FUN_00564300(s_Unable_to_create_application_0062fc20,s_NetImmerse_Application_0062f998);
    return 0;
  }
  uVar8 = param_2;
  (**(code **)(*piVar4 + 0x14))();
  local_148._0_4_ = 3;
  local_148._4_4_ = FUN_0045c320;
  local_148._8_4_ = 0;
  local_148._12_4_ = 0;
  DAT_00655eb4 = unaff_retaddr;
  local_148._20_4_ = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_148._24_4_ = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_148._28_4_ = GetStockObject(0);
  local_148._36_4_ = s_NetImmerse_Application_0062f998;
  if (piVar4[7] == 0) {
    local_148._32_4_ = (LPCSTR)0x0;
  }
  else {
    local_148._32_4_ = piVar4[7] & 0xffff;
  }
  RegisterClassA((WNDCLASSA *)local_148);
  (*(code *)**(undefined4 **)piVar4[5])(param_2);
  cVar3 = (**(code **)(*piVar4 + 8))();
  piVar1 = DAT_00655eb0;
  if (cVar3 != '\0') {
    while (unaff_EDI = 0, DAT_00655eb0 = piVar1, DAT_00655ec0 == '\0') {
      BVar5 = PeekMessageA((LPMSG)(local_148 + 0x24),(HWND)0x0,0,0,1);
      if (BVar5 == 0) {
        cVar3 = (**(code **)(*piVar1 + 0x88))();
        iVar6 = 2 - (uint)(cVar3 != '\0');
      }
      else if (iStack_120 == 0x12) {
        iVar6 = 0;
      }
      else {
        iVar6 = TranslateAcceleratorA
                          (*(HWND *)(DAT_00655eb0[5] + 4),DAT_00655eb8,(LPMSG)(local_148 + 0x24));
        if (iVar6 == 0) {
          TranslateMessage((MSG *)(local_148 + 0x24));
          DispatchMessageA((MSG *)(local_148 + 0x24));
        }
        iVar6 = 2;
      }
      if (iVar6 == 0) {
        DAT_00655ec0 = '\x01';
        break;
      }
      piVar1 = DAT_00655eb0;
      if (iVar6 == 1) {
        (**(code **)(*DAT_00655eb0 + 0x78))();
        piVar1 = DAT_00655eb0;
      }
    }
  }
  (**(code **)(*piVar4 + 0xc))();
  (**(code **)*piVar4)(1);
  uVar7 = FUN_0047aab0();
  FUN_0047ab70(uVar7);
  uVar2 = DAT_00658ce0;
  FUN_00553aaf(auStack_10c,s_NetImmerse_NiRefObject_counts__i_0062fbe4,uVar8,DAT_00658ce0);
  if (uVar8 < uVar2) {
    FUN_00553aaf(auStack_10c,s_Application_is_leaking__u_object_0062fbc0,uVar2 - uVar8);
  }
  return unaff_EDI;
}


