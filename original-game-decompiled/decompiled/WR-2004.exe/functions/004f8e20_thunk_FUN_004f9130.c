
/* ==== thunk_FUN_004f9130 @ 004f8e20 ==== 
 * signature: undefined thunk_FUN_004f9130(void)
 * body: 004f8e20-004f8e24
 * thunk to: FUN_004f9130
 */

undefined4 __fastcall thunk_FUN_004f9130(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char acStack_1c [28];
  
  if (param_1[0xc4] != -1) {
    thunk_FUN_00553efb(param_1[0xc4]);
    param_1[0xc4] = -1;
    if (((char)param_1[0xc3] != '\0') && (param_1[0xc5] != 0)) {
      iVar2 = FUN_004f9800(param_1 + 0x83,3);
      if (iVar2 < 0) {
        _strncpy((char *)(param_1 + 3),s_Could_not_create_the_index_file__0063a420,0x100);
        return 0xfffffffa;
      }
      iVar3 = 0;
      uStack_20 = 0x113;
      pcVar5 = acStack_1c;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        pcVar5[0] = '\0';
        pcVar5[1] = '\0';
        pcVar5[2] = '\0';
        pcVar5[3] = '\0';
        pcVar5 = pcVar5 + 4;
      }
      do {
        cVar1 = s_Davilex_Games_BV_0063a32c[iVar3];
        acStack_1c[iVar3] = cVar1;
        iVar3 = iVar3 + 1;
      } while (cVar1 != '\0');
      thunk_FUN_00554af6(&uStack_20,4,1,iVar2);
      thunk_FUN_00554af6(acStack_1c,1,0x1c,iVar2);
      uStack_24 = (**(code **)(*(int *)*param_1 + 4))();
      thunk_FUN_00554af6(&uStack_24,1,2,iVar2);
      (**(code **)(*(int *)*param_1 + 8))(iVar2);
      thunk_FUN_00553efb(iVar2);
    }
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_1)(1);
    }
    *param_1 = 0;
  }
  return 0;
}


