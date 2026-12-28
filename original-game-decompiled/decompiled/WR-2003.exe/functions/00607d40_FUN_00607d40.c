
/* ==== FUN_00607d40 @ 00607d40 ==== 
 * signature: undefined FUN_00607d40(void)
 * body: 00607d40-00607da1
 */

void FUN_00607d40(void)

{
  char cVar1;
  float10 fVar2;
  
  if (DAT_00662e08 == 0xffffffff) {
    FUN_004825b0();
    FUN_00481f60();
    FUN_00479ef0(s_Optimize_00648324);
    cVar1 = FUN_0047ae80(s_CoronaRayCastAllowed_00662e70,1);
    DAT_00662e08 = (uint)(cVar1 != '\0');
    fVar2 = (float10)FUN_0047b000(s_CoronaVisibilityPercentage_00662e54,DAT_00662e0c);
    DAT_00662e0c = (float)fVar2;
    FUN_00478e90();
  }
  return;
}


