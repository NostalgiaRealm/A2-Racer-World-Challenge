
/* ==== FUN_0045d000 @ 0045d000 ==== 
 * signature: undefined FUN_0045d000(void)
 * body: 0045d000-0045d176
 */

int FUN_0045d000(HWND param_1,HWND param_2,char param_3,char *param_4)

{
  undefined4 uVar1;
  HINSTANCE hInstance;
  LPCDLGTEMPLATEA hDialogTemplate;
  INT_PTR IVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  HWND pHVar9;
  tagRECT local_210;
  undefined1 local_200 [512];
  
  GetWindowRect(param_1,&local_210);
  uVar5 = 0;
  if (param_3 != '\0') {
    uVar5 = 4;
  }
  do {
    *param_4 = '\0';
    hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
    hDialogTemplate = (LPCDLGTEMPLATEA)FUN_0045cca0();
    if (hDialogTemplate == (LPCDLGTEMPLATEA)0x0) {
      return 0;
    }
    IVar2 = DialogBoxIndirectParamA(hInstance,hDialogTemplate,param_1,FUN_0045c8d0,0);
    FUN_00423dd0(hDialogTemplate);
    uVar1 = DAT_006643a4;
    if (IVar2 == 0) {
      return 0;
    }
    *param_4 = DAT_006643ac;
    puVar4 = (undefined4 *)(-(uint)(DAT_006643ac != '\0') & DAT_006643a8);
    if (DAT_006643ad == '\0') {
      uVar5 = uVar5 | 1;
    }
    else {
      uVar5 = uVar5 | 2;
    }
    if (*param_4 == '\0') {
      uVar8 = 0;
      uVar7 = 0;
      uVar6 = 0;
      pHVar9 = param_2;
    }
    else {
      pHVar9 = param_1;
      if (puVar4 == (undefined4 *)0x0) {
        uVar5 = uVar5 | 8;
        uVar8 = 0x1e0;
        uVar7 = 0x280;
        uVar6 = 1;
      }
      else {
        if (*(char *)(puVar4 + 7) == '\x10') {
          uVar5 = uVar5 | 8;
        }
        else if (*(char *)(puVar4 + 7) == ' ') {
          uVar8 = puVar4[1];
          uVar7 = *puVar4;
          uVar5 = uVar5 | 0x10;
          uVar6 = 1;
          goto LAB_0045d110;
        }
        uVar8 = puVar4[1];
        uVar7 = *puVar4;
        uVar6 = 1;
      }
    }
LAB_0045d110:
    iVar3 = FUN_005c3170(uVar6,uVar7,uVar8,uVar5,pHVar9,param_1,uVar1);
    if (iVar3 != 0) {
      return iVar3;
    }
    MoveWindow(param_1,local_210.left,local_210.top,local_210.right - local_210.left,
               local_210.bottom - local_210.top,1);
    FUN_005595ff(local_200,s_D3D_Render_Creation_Error_Error_s_0063dd50,&DAT_00667394);
    FUN_00569c90(local_200,s_Renderer_Creation_Failure_0063dce4);
    uVar5 = 0;
  } while( true );
}


