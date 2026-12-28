
/* ==== FUN_0045cbe0 @ 0045cbe0 ==== 
 * signature: undefined FUN_0045cbe0(void)
 * body: 0045cbe0-0045cc95
 */

void FUN_0045cbe0(int *param_1,uint param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5
                 ,undefined2 param_6,undefined2 param_7,LPCSTR param_8,LPCSTR param_9)

{
  LPWSTR pWVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = (uint *)(*param_1 + 3U & 0xfffffffc);
  *puVar2 = param_2 | 0x50000000;
  *(undefined2 *)(puVar2 + 2) = param_3;
  *(undefined2 *)((int)puVar2 + 10) = param_4;
  *(undefined2 *)(puVar2 + 3) = param_5;
  puVar2[1] = 0;
  *(undefined2 *)((int)puVar2 + 0xe) = param_6;
  *(undefined2 *)(puVar2 + 4) = param_7;
  *param_1 = (int)puVar2 + 0x12;
  iVar3 = lstrlenA(param_8);
  pWVar1 = (LPWSTR)*param_1;
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = MultiByteToWideChar(0,0,param_8,iVar3,pWVar1,iVar3);
  }
  pWVar1[iVar4] = L'\0';
  *param_1 = *param_1 + iVar4 * 2 + 2;
  iVar3 = lstrlenA(param_9);
  pWVar1 = (LPWSTR)*param_1;
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = MultiByteToWideChar(0,0,param_9,iVar3,pWVar1,iVar3);
  }
  pWVar1[iVar4] = L'\0';
  *param_1 = *param_1 + iVar4 * 2 + 4;
  return;
}


