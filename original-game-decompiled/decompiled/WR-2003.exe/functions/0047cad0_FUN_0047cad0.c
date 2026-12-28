
/* ==== FUN_0047cad0 @ 0047cad0 ==== 
 * signature: undefined FUN_0047cad0(void)
 * body: 0047cad0-0047cb08
 */

uint FUN_0047cad0(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  
  if ((param_1 != *(char **)(param_5 + 0x14)) &&
     (uVar1 = __strcmpi(param_1,*(char **)(param_5 + 0x14)), uVar1 != 0)) {
    return uVar1;
  }
  if (*(int *)(param_5 + 0x18) <= param_2) {
    return (uint)(*(int *)(param_5 + 0x18) < param_2);
  }
  return 0xffffffff;
}


