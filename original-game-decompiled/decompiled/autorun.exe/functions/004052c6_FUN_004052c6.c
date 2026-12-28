
/* ==== FUN_004052c6 @ 004052c6 ==== 
 * signature: undefined __register FUN_004052c6(undefined4 * param_1, int * param_2)
 * body: 004052c6-004052c7
 */

void FUN_004052c6(undefined4 *param_1,int *param_2)

{
  HINSTANCE hInstance;
  uint uVar1;
  UINT uID;
  CHAR *lpBuffer;
  int cchBufferMax;
  CHAR aCStack_408 [1024];
  
  lpBuffer = aCStack_408;
  if (param_1 != (undefined4 *)0x0) {
    if ((int)param_1[1] < 0x10000) {
      cchBufferMax = 0x400;
      uID = param_1[1];
      hInstance = (HINSTANCE)FUN_00404d80(*(int *)*param_1);
      uVar1 = LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
      FUN_00403ad0(param_2,(undefined4 *)aCStack_408,uVar1);
    }
    else {
      FUN_00403ba0(param_2,(char *)param_1[1]);
    }
  }
  return;
}


