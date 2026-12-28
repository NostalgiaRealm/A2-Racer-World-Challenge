
/* ==== FUN_004e5bb0 @ 004e5bb0 ==== 
 * signature: undefined FUN_004e5bb0(void)
 * body: 004e5bb0-004e5cc7
 */

void __thiscall FUN_004e5bb0(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  FUN_004e5e60(param_2,param_3);
  param_3 = FUN_00477bd0(s_EffectEvents_006389bc);
  if (*(short *)(param_3 + 8) != 0) {
    if (*(int *)(param_1 + 0x94) == 0) {
      puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        FUN_004012e0();
        FUN_004bdac0();
        *puVar2 = &PTR_FUN_0060e060;
        puVar2[1] = puVar2[1] + 1;
      }
      if (*(int *)(param_1 + 0x94) != 0) {
        FUN_00401e10();
      }
      *(undefined4 **)(param_1 + 0x94) = puVar2;
    }
    FUN_004ec2c0(param_3,param_2);
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x88);
  pcVar5 = s_InitiallyEnabled_006389a8;
  FUN_00477bd0(s_Effect_00638620);
  uVar1 = FUN_00478510(pcVar5,uVar3);
  *(undefined1 *)(param_1 + 0x88) = uVar1;
  FUN_00489d70(&param_3,param_2,s_Effect_00638620,s_EffectName_006386c0,&DAT_00654ebc);
  FUN_00475eb0(&param_3);
  FUN_00475e70();
  iVar4 = FUN_004774d0(s_EffectNiProperties_00638994);
  if (iVar4 != 0) {
    FUN_004e5cd0(param_2,iVar4);
  }
  FUN_004e5650(param_2,0);
  return;
}


