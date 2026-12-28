
/* ==== FUN_0042a08c @ 0042a08c ==== 
 * signature: undefined __register FUN_0042a08c(int * param_1)
 * body: 0042a08c-0042a0d3
 */

void FUN_0042a08c(int *param_1)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if ((cVar1 == '\0') && (param_1[9] != 0)) {
    FUN_00427824(param_1,'\0');
  }
  bVar2 = FUN_0042adf8((int)param_1);
  if ((bVar2) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    cVar1 = (**(code **)(*param_1 + 0x4c))();
    EnableWindow((HWND)param_1[0x53],-(uint)(cVar1 != '\0'));
  }
  return;
}


