
/* ==== FUN_004ea200 @ 004ea200 ==== 
 * signature: undefined FUN_004ea200(void)
 * body: 004ea200-004ea317
 */

void __thiscall FUN_004ea200(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  FUN_004ea4d0(param_2,param_3);
  param_3 = FUN_00479ef0(s_EffectEvents_00646e14);
  if (*(short *)(param_3 + 8) != 0) {
    if (*(int *)(param_1 + 0x94) == 0) {
      puVar2 = (undefined4 *)FUN_00423d90(0x10);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        FUN_004012b0();
        FUN_004dcef0();
        *puVar2 = &PTR_FUN_0061a058;
        puVar2[1] = puVar2[1] + 1;
      }
      if (*(int *)(param_1 + 0x94) != 0) {
        FUN_00401e50();
      }
      *(undefined4 **)(param_1 + 0x94) = puVar2;
    }
    FUN_004f0ac0(param_3,param_2);
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x88);
  pcVar5 = s_InitiallyEnabled_00646e00;
  FUN_00479ef0(s_Effect_00646a64);
  uVar1 = FUN_0047a860(pcVar5,uVar3);
  *(undefined1 *)(param_1 + 0x88) = uVar1;
  FUN_0048bfe0(&param_3,param_2,s_Effect_00646a64,s_EffectName_00646b08,&DAT_006633a4);
  FUN_004780e0(&param_3);
  FUN_004780a0();
  iVar4 = FUN_004797f0(s_EffectNiProperties_00646dec);
  if (iVar4 != 0) {
    FUN_004ea320(param_2,iVar4);
  }
  FUN_004e9ca0(param_2,0);
  return;
}


