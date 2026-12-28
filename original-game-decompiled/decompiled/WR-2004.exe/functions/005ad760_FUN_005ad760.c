
/* ==== FUN_005ad760 @ 005ad760 ==== 
 * signature: undefined FUN_005ad760(void)
 * body: 005ad760-005ad7d3
 */

void FUN_005ad760(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_24 [9];
  
  cVar1 = FUN_005ad670(local_24);
  if (cVar1 == '\0') {
    local_24[0] = 0;
    local_24[3] = 0;
    local_24[6] = 0;
    local_24[1] = 0;
    local_24[4] = 0;
    local_24[7] = 0;
    local_24[2] = 0;
    local_24[5] = 0;
    local_24[8] = 0;
  }
  puVar3 = local_24;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *puVar3;
    puVar3 = puVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


