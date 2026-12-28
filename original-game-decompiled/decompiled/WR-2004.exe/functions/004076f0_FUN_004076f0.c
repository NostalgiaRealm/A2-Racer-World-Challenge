
/* ==== FUN_004076f0 @ 004076f0 ==== 
 * signature: undefined FUN_004076f0(void)
 * body: 004076f0-00407832
 */

void FUN_004076f0(void)

{
  int iVar1;
  char cVar2;
  float10 fVar3;
  char *pcVar4;
  float local_10;
  float local_c;
  undefined4 *local_8;
  float local_4;
  
  pcVar4 = s_RenderOptionsPC_0062bf70;
  thunk_FUN_00480530(s_RenderOptionsPC_0062bf70);
  FUN_0047ff00();
  FUN_00477bd0(pcVar4);
  cVar2 = FUN_00478b20(s_EnableFadeableObjects_0062bf58,0);
  if (cVar2 != '\0') {
    FUN_00475d20(&DAT_0062ba08);
    FUN_00475d20(s_FadeProperties_ini_0062bf44);
    FUN_00501c70(&local_8,&local_10,&local_c);
    FUN_00475e70();
    FUN_00475e70();
    FUN_00477bd0(s_ObjectVisibilityPC_0062bf30);
    fVar3 = (float10)FUN_00478ca0(s_MinimumDistanceFactor_0062bf18,0x40e00000);
    local_10 = (float)fVar3;
    fVar3 = (float10)FUN_00478ca0(s_MaximumDistanceFactor_0062bf00,0x41200000);
    local_c = (float)fVar3;
    fVar3 = (float10)FUN_00478ca0(s_MinimumRadius_0062bef0,0x42c80000);
    local_4 = (float)fVar3;
    FUN_00478b20(s_Cullable_0062bee4,1);
    FUN_00478b20(s_Fadeable_0062bed8,1);
    FUN_00577880(local_10,local_c);
    FUN_00577870(local_4);
    FUN_00407840();
    FUN_00566b50();
    if (local_8 != (undefined4 *)0x0) {
      iVar1 = local_8[1];
      local_8[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        local_8[1] = -1;
        (**(code **)*local_8)(1);
      }
    }
  }
  return;
}


