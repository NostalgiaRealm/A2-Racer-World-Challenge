
/* ==== FUN_0051f942 @ 0051f942 ==== 
 * signature: undefined FUN_0051f942(void)
 * body: 0051f942-0051f9a0
 */

undefined4 __fastcall FUN_0051f942(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    iVar2 = FUN_005393b0(param_1);
    if (iVar2 <= local_8) {
      return 0;
    }
    piVar3 = (int *)FUN_00539380(local_8);
    cVar1 = FUN_00539360();
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  (**(code **)(*piVar3 + 4))();
  return 1;
}


