
/* ==== FUN_005fbaa0 @ 005fbaa0 ==== 
 * signature: undefined FUN_005fbaa0(void)
 * body: 005fbaa0-005fbaf6
 */

void FUN_005fbaa0(void)

{
  char cVar1;
  float10 fVar2;
  
  if (DAT_00654944 == 0xffffffff) {
    FUN_00480530();
    FUN_0047ff00();
    FUN_00477bd0(s_Optimize_00639eb0);
    cVar1 = FUN_00478b20(s_CoronaRayCastAllowed_006549a8,1);
    DAT_00654944 = (uint)(cVar1 != '\0');
    fVar2 = (float10)FUN_00478ca0(s_CoronaVisibilityPercentage_0065498c,DAT_00654948);
    DAT_00654948 = (float)fVar2;
  }
  return;
}


