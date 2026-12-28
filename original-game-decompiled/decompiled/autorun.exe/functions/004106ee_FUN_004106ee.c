
/* ==== FUN_004106ee @ 004106ee ==== 
 * signature: int __register FUN_004106ee(int * param_1, undefined4 * param_2, int param_3)
 * body: 004106ee-004106ef
 */

int FUN_004106ee(int *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int iStack_10;
  
  if ((char)param_1[6] == '\0') {
    iStack_10 = param_1[4];
  }
  else {
    iStack_10 = param_3;
    cVar1 = (**(code **)(*param_1 + 0x78))(param_1,param_2,&iStack_10);
    if (cVar1 != '\0') {
      if (*(char *)((int)param_1 + 0x19) == '\0') {
        return iStack_10;
      }
      if (*(char *)((int)param_1 + 0x19) == '\x02') {
        FUN_0040fca8(param_1,(undefined4 *)PTR_PTR_00449b10,0);
      }
    }
  }
  FUN_00410a18(param_1,iStack_10,param_2);
  return iStack_10;
}


