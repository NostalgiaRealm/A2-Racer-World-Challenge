
/* ==== FUN_00407780 @ 00407780 ==== 
 * signature: undefined FUN_00407780(void)
 * body: 00407780-004078c6
 */

void FUN_00407780(void)

{
  int iVar1;
  char cVar2;
  float10 fVar3;
  char *pcVar4;
  float local_10;
  float local_c;
  undefined4 *local_8;
  float local_4;
  
  pcVar4 = s_RenderOptionsPC_00639fe8;
  thunk_FUN_004825b0(s_RenderOptionsPC_00639fe8);
  FUN_00481f60();
  FUN_00479ef0(pcVar4);
  cVar2 = FUN_0047ae80(s_EnableFadeableObjects_00639fd0,0);
  if (cVar2 != '\0') {
    FUN_00477f50(&DAT_00639a60);
    FUN_00477f50(s_FadeProperties_ini_00639fbc);
    FUN_005067e0(&local_8,&local_10,&local_c);
    FUN_004780a0();
    FUN_004780a0();
    FUN_00479ef0(s_ObjectVisibilityPC_00639fa8);
    fVar3 = (float10)FUN_0047b000(s_MinimumDistanceFactor_00639f90,0x40e00000);
    local_10 = (float)fVar3;
    fVar3 = (float10)FUN_0047b000(s_MaximumDistanceFactor_00639f78,0x41200000);
    local_c = (float)fVar3;
    fVar3 = (float10)FUN_0047b000(s_MinimumRadius_00639f68,0x42c80000);
    local_4 = (float)fVar3;
    FUN_0047ae80(s_Cullable_00639f5c,1);
    FUN_0047ae80(s_Fadeable_00639f50,1);
    FUN_0057d080(local_10,local_c);
    FUN_0057d070(local_4);
    FUN_004078d0();
    FUN_0056c210();
    if (local_8 != (undefined4 *)0x0) {
      iVar1 = local_8[1];
      local_8[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
        (**(code **)*local_8)(1);
      }
    }
  }
  return;
}


